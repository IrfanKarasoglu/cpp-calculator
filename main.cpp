#include <iostream>
#include "addition.hpp"
#include "substraction.hpp"
#include "multiplication.hpp"
#include "division.hpp"
using namespace std;

int main() {
    cout << "=== C++ Calculator Project ===" << endl;

    double a, b;
    int choice;

    while (true) {
        cout << "\nChoose an operation:\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Exiting calculator. Goodbye!" << endl;
            break;
        }

        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;

        switch (choice) {
            case 1:
                cout << "Result: " << add(a, b) << endl;
                break;
            case 2:
                cout << "Result: " << substract(a, b) << endl;
                break;
            case 3:
                cout << "Result: " << multiply(a, b) << endl;
                break;
            case 4:
                cout << "Result: " << divide(a, b) << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    }

    return 0;
}