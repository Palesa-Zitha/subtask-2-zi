#include <iostream>
#include <string>
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()

using namespace std;

// Convert decimal to binary
string decimalToBinary(int num) {
    if (num == 0) return "0";

    string binary = "";
    while (num > 0) {
        binary = char((num % 2) + '0') + binary;
        num /= 2;
    }
    return binary;
}

// Convert binary string to decimal
int binaryToDecimal(const string& binary) {
    int decimal = 0;
    for (int i = 0; i < (int)binary.length(); i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            cout << "Error: Invalid binary number.\n";
            return -1;
        }
        decimal = decimal * 2 + (binary[i] - '0');
    }
    return decimal;
}

// Convert decimal to hexadecimal
string decimalToHexadecimal(int num) {
    if (num == 0) return "0";

    string hex = "";
    const char hexDigits[] = "0123456789ABCDEF";
    while (num > 0) {
        int rem = num % 16;
        hex = hexDigits[rem] + hex;
        num /= 16;
    }
    return hex;
}

// Convert hexadecimal string to decimal
int hexadecimalToDecimal(const string& hex) {
    int decimal = 0;
    for (int i = 0; i < (int)hex.length(); i++) {
        char c = hex[i];
        int value = 0;

        if (c >= '0' && c <= '9')
            value = c - '0';
        else if (c >= 'A' && c <= 'F')
            value = c - 'A' + 10;
        else if (c >= 'a' && c <= 'f')
            value = c - 'a' + 10;
        else {
            cout << "Error: Invalid hexadecimal number.\n";
            return -1;
        }

        decimal = decimal * 16 + value;
    }
    return decimal;
}

// Demo: generate random number and show binary
void demo() {
    srand(time(0));  // Seed random once
    int num = rand() % 100000;  // random number 0 - 99999
    cout << "Random number: " << num << "\n";
    cout << "Binary: " << decimalToBinary(num) << "\n";
}

// Show menu - defined once here
void showMenu() {
    cout << "\n=== Conversion Menu ===\n";
    cout << "1. Decimal to Binary\n";
    cout << "2. Binary to Decimal\n";
    cout << "3. Decimal to Hexadecimal\n";
    cout << "4. Hexadecimal to Decimal\n";
    cout << "5. Demo (Random Binary Conversion)\n";
    cout << "6. Exit\n";
    cout << "Enter your choice (1-6): ";
}

int main() {
    int choice;

    showMenu();  // Display menu once here at the start

    while (true) {
        cin >> choice;

        if (choice == 1) {
