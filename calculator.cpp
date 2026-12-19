
#include <iostream>
#include <limits>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

int main() {
    int choice;
    double num1, num2;

    while (true) {
        cout << "\n===== BASIC CALCULATOR =====\n";
        cout << "1. Add\n";
        cout << "2. Subtract\n";
        cout << "3. Multiply\n";
        cout << "4. Divide\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input! Enter numbers only.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Thank you! Exiting Calculator.\n";
            break;
        }

        if (choice < 1 || choice > 4) {
            cout << "Invalid choice! Select 1 to 5.\n";
            continue;
        }

        cout << "Enter two numbers: ";
        cin >> num1 >> num2;

        if (cin.fail()) {
            cout << "Invalid input! Enter numbers only.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Result = " << add(num1, num2) << endl;
                break;

            case 2:
                cout << "Result = " << subtract(num1, num2) << endl;
                break;

            case 3:
                cout << "Result = " << multiply(num1, num2) << endl;
                break;

            case 4:
                if (num2 == 0) {
                    cout << "Error! Division by zero is not allowed.\n";
                } else {
                    cout << "Result = " << divide(num1, num2) << endl;
                }
                break;
        }
    }

    return 0;
}
