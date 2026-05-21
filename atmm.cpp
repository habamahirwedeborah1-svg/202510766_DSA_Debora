#include<iostream>
using namespace std;

// Function prototypes
void checkBalance(double balance);
void depositMoney(double &balance);
void withdrawMoney(double &balance);

int main() {
    int pin = 2026;
    int userPin;
    int attempts = 0;

    double balance = 500;
    int choice;

    // Login system
    while (attempts < 3) {
        cout << "Enter PIN: ";
        cin >> userPin;

        if (userPin == pin) {
            cout << "Login Successful Deborah \n";
            break;
        } else {
            cout << "Wrong PIN\n";
            attempts++;
        }
    }

    // If failed 3 times
    if (attempts == 3) {
        cout << "Account Locked\n";
        return 0;
    }

    // ATM Menu
    do {
        cout << "\n_____ ATM MENU _____\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {
            case 1:
                checkBalance(balance);
                break;

            case 2:
                depositMoney(balance);
                break;

            case 3:
                withdrawMoney(balance);
                break;

            case 4:
                cout << "Thank You For using our service....\n";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while (choice != 4);

    return 0;
}

// Check Balance
void checkBalance(double balance) {
    cout << "Balance: $" << balance << endl;
}

// Deposit
void depositMoney(double &balance) {
    double amount;
    cout << "Enter Amount: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "Invalid deposit amount\n";
        return;
    }

    balance += amount;
    cout << "Money Deposited\n";
}

// Withdraw
void withdrawMoney(double &balance) {
    double amount;
    cout << "Enter Amount: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "Invalid withdrawal amount\n";
    } else if (amount > balance) {
        cout << "Insufficient Balance\n";
    } else {
        balance -= amount;
        cout << "Money Withdrawn\n";
    }
}