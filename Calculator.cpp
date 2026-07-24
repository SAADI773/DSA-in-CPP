#include <iostream>
#include <cmath>
#include <iomanip>
#include <limits>

using namespace std;

class Calculator {
private:
    double memory;
    
public:
    Calculator() : memory(0) {}
    
    // Basic arithmetic operations
    double add(double a, double b) { return a + b; }
    double subtract(double a, double b) { return a - b; }
    double multiply(double a, double b) { return a * b; }
    double divide(double a, double b) { 
        if (b == 0) {
            throw runtime_error("Error: Division by zero!");
        }
        return a / b; 
    }
    
    // Advanced operations
    double power(double base, double exponent) { return pow(base, exponent); }
    double squareRoot(double x) { 
        if (x < 0) {
            throw runtime_error("Error: Square root of negative number!");
        }
        return sqrt(x); 
    }
    double percentage(double value, double percent) { return (value * percent) / 100; }
    double factorial(int n) {
        if (n < 0) {
            throw runtime_error("Error: Factorial of negative number!");
        }
        double result = 1;
        for (int i = 2; i <= n; i++) {
            result *= i;
        }
        return result;
    }
    
    // Memory functions
    void memoryStore(double value) { memory = value; }
    double memoryRecall() { return memory; }
    void memoryClear() { memory = 0; }
    void memoryAdd(double value) { memory += value; }
    void memorySubtract(double value) { memory -= value; }
    
    // Trigonometric functions
    double sinDeg(double degrees) { return sin(degrees * M_PI / 180.0); }
    double cosDeg(double degrees) { return cos(degrees * M_PI / 180.0); }
    double tanDeg(double degrees) { 
        if (fmod(degrees, 180) == 90) {
            throw runtime_error("Error: Tangent undefined at 90° + 180°k!");
        }
        return tan(degrees * M_PI / 180.0); 
    }
};

void displayMenu() {
    cout << "\n╔══════════════════════════════════════╗\n";
    cout << "║        CALCULATOR MENU              ║\n";
    cout << "╠══════════════════════════════════════╣\n";
    cout << "║ 1. Addition                         ║\n";
    cout << "║ 2. Subtraction                      ║\n";
    cout << "║ 3. Multiplication                   ║\n";
    cout << "║ 4. Division                         ║\n";
    cout << "║ 5. Power (x^y)                      ║\n";
    cout << "║ 6. Square Root                      ║\n";
    cout << "║ 7. Percentage                       ║\n";
    cout << "║ 8. Factorial                        ║\n";
    cout << "║ 9. Trigonometric (Sin/Cos/Tan)     ║\n";
    cout << "║ 10. Memory Operations               ║\n";
    cout << "║ 11. Clear                           ║\n";
    cout << "║ 0. Exit                            ║\n";
    cout << "╚══════════════════════════════════════╝\n";
    cout << "\nEnter your choice: ";
}

void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

int main() {
    Calculator calc;
    int choice;
    double num1, num2, result;
    int intNum;
    
    cout << "===== WELCOME TO C++ CALCULATOR =====\n";
    
    do {
        displayMenu();
        cin >> choice;
        
        // Check for invalid input
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }
        
        clearScreen();
        
        try {
            switch(choice) {
                case 1: // Addition
                    cout << "Enter first number: ";
                    cin >> num1;
                    cout << "Enter second number: ";
                    cin >> num2;
                    result = calc.add(num1, num2);
                    cout << "\n" << num1 << " + " << num2 << " = " << result << endl;
                    break;
                    
                case 2: // Subtraction
                    cout << "Enter first number: ";
                    cin >> num1;
                    cout << "Enter second number: ";
                    cin >> num2;
                    result = calc.subtract(num1, num2);
                    cout << "\n" << num1 << " - " << num2 << " = " << result << endl;
                    break;
                    
                case 3: // Multiplication
                    cout << "Enter first number: ";
                    cin >> num1;
                    cout << "Enter second number: ";
                    cin >> num2;
                    result = calc.multiply(num1, num2);
                    cout << "\n" << num1 << " × " << num2 << " = " << result << endl;
                    break;
                    
                case 4: // Division
                    cout << "Enter first number: ";
                    cin >> num1;
                    cout << "Enter second number: ";
                    cin >> num2;
                    result = calc.divide(num1, num2);
                    cout << "\n" << num1 << " ÷ " << num2 << " = " << result << endl;
                    break;
                    
                case 5: // Power
                    cout << "Enter base: ";
                    cin >> num1;
                    cout << "Enter exponent: ";
                    cin >> num2;
                    result = calc.power(num1, num2);
                    cout << "\n" << num1 << "^" << num2 << " = " << result << endl;
                    break;
                    
                case 6: // Square Root
                    cout << "Enter number: ";
                    cin >> num1;
                    result = calc.squareRoot(num1);
                    cout << "\n√" << num1 << " = " << result << endl;
                    break;
                    
                case 7: // Percentage
                    cout << "Enter value: ";
                    cin >> num1;
                    cout << "Enter percentage: ";
                    cin >> num2;
                    result = calc.percentage(num1, num2);
                    cout << "\n" << num2 << "% of " << num1 << " = " << result << endl;
                    break;
                    
                case 8: // Factorial
                    cout << "Enter number (integer): ";
                    cin >> intNum;
                    result = calc.factorial(intNum);
                    cout << "\n" << intNum << "! = " << result << endl;
                    break;
                    
                case 9: // Trigonometric
                    cout << "Enter angle in degrees: ";
                    cin >> num1;
                    cout << "\n1. Sine\n2. Cosine\n3. Tangent\n";
                    cout << "Choose operation: ";
                    int trigChoice;
                    cin >> trigChoice;
                    
                    switch(trigChoice) {
                        case 1:
                            result = calc.sinDeg(num1);
                            cout << "\nsin(" << num1 << "°) = " << result << endl;
                            break;
                        case 2:
                            result = calc.cosDeg(num1);
                            cout << "\ncos(" << num1 << "°) = " << result << endl;
                            break;
                        case 3:
                            result = calc.tanDeg(num1);
                            cout << "\ntan(" << num1 << "°) = " << result << endl;
                            break;
                        default:
                            cout << "Invalid trigonometric choice!\n";
                    }
                    break;
                    
                case 10: // Memory Operations
                    cout << "\n1. Store to Memory\n2. Recall Memory\n3. Clear Memory\n";
                    cout << "4. Add to Memory\n5. Subtract from Memory\n";
                    cout << "Choose operation: ";
                    int memChoice;
                    cin >> memChoice;
                    
                    switch(memChoice) {
                        case 1:
                            cout << "Enter value to store: ";
                            cin >> num1;
                            calc.memoryStore(num1);
                            cout << "\nValue stored in memory!\n";
                            break;
                        case 2:
                            result = calc.memoryRecall();
                            cout << "\nMemory value: " << result << endl;
                            break;
                        case 3:
                            calc.memoryClear();
                            cout << "\nMemory cleared!\n";
                            break;
                        case 4:
                            cout << "Enter value to add to memory: ";
                            cin >> num1;
                            calc.memoryAdd(num1);
                            cout << "\nValue added to memory!\n";
                            break;
                        case 5:
                            cout << "Enter value to subtract from memory: ";
                            cin >> num1;
                            calc.memorySubtract(num1);
                            cout << "\nValue subtracted from memory!\n";
                            break;
                        default:
                            cout << "Invalid memory operation!\n";
                    }
                    break;
                    
                case 11: // Clear
                    clearScreen();
                    cout << "Screen cleared!\n";
                    break;
                    
                case 0: // Exit
                    cout << "\nThank you for using the calculator. Goodbye!\n";
                    break;
                    
                default:
                    cout << "Invalid choice! Please try again.\n";
            }
            
            if (choice != 0 && choice != 11) {
                cout << "\nPress Enter to continue...";
                cin.ignore();
                cin.get();
            }
            
        } catch (const exception& e) {
            cout << "\n" << e.what() << endl;
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while (choice != 0);
    
    return 0;
}