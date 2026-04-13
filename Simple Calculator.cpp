#include <iostream>
using namespace std;

int main() {
    double num1 , num2;
    char function;
    double result;

    cout << "--- Simple Calculator ---" << endl;
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter function (+, -, *, /): ";
    cin >> function;

    cout << "Enter second number: ";
    cin >> num2;

    switch(function) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 != 0) {
                result = num1 / num2;
            } else {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
            break;
        default:
            cout << "Invalid operator!" << endl;
            return 0;
    }

    cout << "Result: " << num1 << " " << function << " " << num2 << " = " << result << endl;

    return 0;
}
