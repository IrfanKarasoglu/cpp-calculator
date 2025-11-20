#include <iostream>
using namespace std;
double divide(double a, double b) {
    if (b != 0) return a / b;
    else {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
}