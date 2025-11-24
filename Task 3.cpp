#include <iostream>
using namespace std;

// Function to check even or odd using if-else
void checkEvenOdd(int number) {
    cout << "\n===== EVEN/ODD CHECKER (IF-ELSE) =====" << endl;
    cout << "Number: " << number << endl;
    
    if (number % 2 == 0) {
        cout << "Result: " << number << " is EVEN" << endl;
    } else {
        cout << "Result: " << number << " is ODD" << endl;
    }
}

// Function to classify grade using if-else ladder
void classifyGradeIfElse(int marks) {
    cout << "\n===== GRADE CLASSIFICATION (IF-ELSE) =====" << endl;
    cout << "Marks: " << marks << endl;
    
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks! Please enter marks between 0 and 100." << endl;
    } else if (marks >= 90) {
        cout << "Grade: A+ (Outstanding)" << endl;
    } else if (marks >= 80) {
        cout << "Grade: A (Excellent)" << endl;
    } else if (marks >= 70) {
        cout << "Grade: B+ (Very Good)" << endl;
    } else if (marks >= 60) {
        cout << "Grade: B (Good)" << endl;
    } else if (marks >= 50) {
        cout << "Grade: C (Average)" << endl;
    } else if (marks >= 40) {
        cout << "Grade: D (Pass)" << endl;
    } else {
        cout << "Grade: F (Fail)" << endl;
    }
}

// Function to classify grade using switch-case
void classifyGradeSwitch(int marks) {
    cout << "\n===== GRADE CLASSIFICATION (SWITCH-CASE) =====" << endl;
    cout << "Marks: " << marks << endl;
    
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks! Please enter marks between 0 and 100." << endl;
        return;
    }
    
    // Convert marks to grade category (0-10 scale)
    int category = marks / 10;
    
    switch(category) {
        case 10:
        case 9:
            cout << "Grade: A+ (Outstanding)" << endl;
            break;
        case 8:
            cout << "Grade: A (Excellent)" << endl;
            break;
        case 7:
            cout << "Grade: B+ (Very Good)" << endl;
            break;
        case 6:
            cout << "Grade: B (Good)" << endl;
            break;
        case 5:
            cout << "Grade: C (Average)" << endl;
            break;
        case 4:
            cout << "Grade: D (Pass)" << endl;
            break;
        default:
            cout << "Grade: F (Fail)" << endl;
            break;
    }
}

// Combined function using switch-case for menu selection
void menuDrivenProgram() {
    int choice, number, marks;
    char continueChoice;
    
    do {
        cout << "\n========================================" << endl;
        cout << "     CONTROL STRUCTURES PROGRAM" << endl;
        cout << "========================================" << endl;
        cout << "1. Check Even or Odd (If-Else)" << endl;
        cout << "2. Grade Classification (If-Else)" << endl;
        cout << "3. Grade Classification (Switch-Case)" << endl;
        cout << "4. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                cout << "\nEnter a number: ";
                cin >> number;
                checkEvenOdd(number);
                break;
                
            case 2:
                cout << "\nEnter marks (0-100): ";
                cin >> marks;
                classifyGradeIfElse(marks);
                break;
                
            case 3:
                cout << "\nEnter marks (0-100): ";
                cin >> marks;
                classifyGradeSwitch(marks);
                break;
                
            case 4:
                cout << "\nThank you for using the program!" << endl;
                return;
                
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 4." << endl;
        }
        
        cout << "\nDo you want to continue? (y/n): ";
        cin >> continueChoice;
        
    } while(continueChoice == 'y' || continueChoice == 'Y');
    
    cout << "\nThank you for using the program!" << endl;
}

// Demonstration function showing multiple examples
void demonstrateAllFeatures() {
    cout << "===== DEMONSTRATION MODE =====" << endl;
    
    // Even/Odd demonstrations
    cout << "\n--- Even/Odd Examples ---" << endl;
    checkEvenOdd(15);
    checkEvenOdd(24);
    checkEvenOdd(0);
    checkEvenOdd(-7);
    
    // Grade classification demonstrations (If-Else)
    cout << "\n--- Grade Classification Examples (If-Else) ---" << endl;
    classifyGradeIfElse(95);
    classifyGradeIfElse(82);
    classifyGradeIfElse(65);
    classifyGradeIfElse(45);
    classifyGradeIfElse(30);
    
    // Grade classification demonstrations (Switch-Case)
    cout << "\n--- Grade Classification Examples (Switch-Case) ---" << endl;
    classifyGradeSwitch(98);
    classifyGradeSwitch(75);
    classifyGradeSwitch(55);
    classifyGradeSwitch(38);
}

int main() {
    int mode;
    
    cout << "Select Mode:" << endl;
    cout << "1. Interactive Menu" << endl;
    cout << "2. Demonstration Mode" << endl;
    cout << "Enter your choice: ";
    cin >> mode;
    
    if (mode == 1) {
        menuDrivenProgram();
    } else if (mode == 2) {
        demonstrateAllFeatures();
    } else {
        cout << "Invalid choice! Running Interactive Menu..." << endl;
        menuDrivenProgram();
    }
    
    return 0;
}