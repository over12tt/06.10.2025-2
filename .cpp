#include <iostream>
#include <string>

using namespace std;

void task_1() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    string result = (number % 2 == 0) ? "Even" : "Odd";

    cout << "The number " << number << " is " << result << "." << endl;
}

void task_2() {
     int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    int max = (num1 > num2) ? num1 : num2;

    cout << "The maximum number is: " << max << endl;
}

void task_3() {
     bool value = true;

    string result = (value) ? "yes" : "no";

    cout << "The result is: " << result << endl;
}

void task_4() {
    double number;
    cout << "Enter a number: ";
    cin >> number;
    string sign = (number > 0) ? "positive" :
                  (number < 0) ? "negative" : "zero";

    cout << "The number " << number << " is " << sign << endl;
}

void task_5() {
     char ch;
    cout << "Enter a character: ";
    cin >> ch;
    
    ch = ( (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ) 
         ? (ch >= 'a' && ch <= 'z') ? ch - ('a' - 'A') : ch 
         : ch;

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        cout << "It's a letter. Converted to uppercase: " << ch << endl;
    } else {
        cout << "It's not a letter." << endl;
    }
}

void task_6() {
    double amount;
    const double limit = 50000;

    cout << "Enter the amount to withdraw: ";
    cin >> amount;

    bool isPositive = amount > 0;
    
    bool isMultipleOf100 = (static_cast<int>(amount) % 100 == 0);
   
    bool withinLimit = amount <= limit;

    if (!isPositive) {
        cout << "Error: The amount must be positive." << endl;
    } else if (!isMultipleOf100) {
        cout << "Error: The amount must be a multiple of 100." << endl;
    } else if (!withinLimit) {
        cout << "Error: The amount exceeds the limit of " << limit << "." << endl;
    } else {
        cout << "Withdrawal of " << amount << " is successful." << endl;
    }

}

void task_7() {
     const int computerNumber = 42;
    int userGuess = 0; 

    int guesses[] = {10, 50, 40, 43, 42}; 
    int totalGuesses = sizeof(guesses) / sizeof(guesses[0]);
    int attempts = 0;
    bool guessedCorrectly = false;

    for (int i = 0; i < totalGuesses; i++) {
        userGuess = guesses[i];
        attempts++;

        cout << "Attempt " << attempts << ": User guesses " << userGuess << endl;

        if (userGuess == computerNumber) {
            cout << "Congratulations! You guessed the correct number: " << computerNumber << endl;
            guessedCorrectly = true;
            break;
        } else if (userGuess < computerNumber) {
            cout << "Hint: The number is higher." << endl;
        } else {
            cout << "Hint: The number is lower." << endl;
        }
    }

    if (!guessedCorrectly) {
        cout << "Sorry, you've used all your guesses. The number was " << computerNumber << "." << endl;
    }
}

void task_8() { 
   string cityCode;
    double callDuration;
    double cost = 0.0;

    cout << "Enter the city code: ";
    cin >> cityCode;

    cout << "Enter the call duration in minutes: ";
    cin >> callDuration;

    if (callDuration <= 0) {
        cout << "Error: Call duration must be positive." << endl;
        return;
    }

    if (cityCode == "101") {
        cost = callDuration * 0.10; 
    } else if (cityCode == "202") {
        cost = callDuration * 0.15;
    } else if (cityCode == "303") {
        cost = callDuration * 0.20;
    } else {
        cout << "Unknown city code. Cannot calculate cost." << endl;
        return;
    }

    cout << "The total cost of the call is $" << cost << endl;
}

void task_9() {
    double a, b, c;
    cout << "Enter lengths of three segments: ";
    cin >> a >> b >> c;

    if (a + b > c && a + c > b && b + c > a) {
       
        int typeCode = 0; 

        if (a == b && b == c) {
            typeCode = 1; 
        } else if (a == b || b == c || a == c) {
            typeCode = 2; 
        } else {
            typeCode = 3; 
        }

        cout << "Yes, it can form a triangle.\n";

        
        switch (typeCode) {
            case 1:
                cout << "The triangle is equilateral." << endl;
                break;
            case 2:
                cout << "The triangle is isosceles." << endl;
                break;
            case 3:
                cout << "The triangle is scalene." << endl;
                break;
            default:
                cout << "Unknown type." << endl;
        }
    } else {
        cout << "No, it cannot form a triangle." << endl;
    }

}

void task_10() {
    string correctLogin = "admin";
    string correctPassword = "123456";

    string inputLogin, inputPassword;

    cout << "Enter login: ";
    cin >> inputLogin;

    cout << "Enter password: ";
    cin >> inputPassword;

    if (inputLogin == correctLogin && inputPassword == correctPassword) {
        cout << "Access granted." << endl;
    } else {
        if (inputLogin != correctLogin) {
            cout << "Incorrect login." << endl;
        } else {
            cout << "Incorrect password." << endl;
        }
    }

}
int main() {
    task_1();
    task_2();
    task_3();
    task_4();
    task_5();
    task_6();
    task_7();
    task_8();
    task_9();
    task_10();
    return 0;
}
