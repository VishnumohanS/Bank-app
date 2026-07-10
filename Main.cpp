#include <iostream>
#include <vector>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int accNo, string name, double initialBalance) {
        accountNumber = accNo;
        accountHolder = name;
        balance = initialBalance;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit Successful!\n";
        } else {
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid Amount!\n";
        }
        else if (amount > balance) {
            cout << "Insufficient Balance!\n";
        }
        else {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
    }

    void checkBalance() {
        cout << "Current Balance: Rs. " << balance << endl;
    }

    void displayAccount() {
        cout << "\n--------------------------\n";
        cout << "Account Number : " << accountNumber << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Balance        : Rs. " << balance << endl;
        cout << "--------------------------\n";
    }
};

class Bank {
private:
    vector<BankAccount> accounts;

public:
    void createAccount() {
        int accNo;
        string name;
        double initialBalance;

        cout << "Enter Account Number: ";
        cin >> accNo;

        cout << "Enter Account Holder Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Initial Deposit: ";
        cin >> initialBalance;

        accounts.push_back(BankAccount(accNo, name, initialBalance));

        cout << "Account Created Successfully!\n";
    }

    BankAccount* findAccount(int accNo) {
        for (auto &account : accounts) {
            if (account.getAccountNumber() == accNo)
                return &account;
        }
        return nullptr;
    }

    void depositMoney() {
        int accNo;
        double amount;

        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount *account = findAccount(accNo);

        if (account) {
            cout << "Enter Amount: ";
            cin >> amount;
            account->deposit(amount);
        } else {
            cout << "Account Not Found!\n";
        }
    }

    void withdrawMoney() {
        int accNo;
        double amount;

        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount *account = findAccount(accNo);

        if (account) {
            cout << "Enter Amount: ";
            cin >> amount;
            account->withdraw(amount);
        } else {
            cout << "Account Not Found!\n";
        }
    }

    void checkBalance() {
        int accNo;

        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount *account = findAccount(accNo);

        if (account) {
            account->checkBalance();
        } else {
            cout << "Account Not Found!\n";
        }
    }

    void displayAccount() {
        int accNo;

        cout << "Enter Account Number: ";
        cin >> accNo;

        BankAccount *account = findAccount(accNo);

        if (account) {
            account->displayAccount();
        } else {
            cout << "Account Not Found!\n";
        }
    }
};

int main() {
    Bank bank;
    int choice;

    do {
        cout << "\n===== BANKING SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            bank.createAccount();
            break;
        case 2:
            bank.depositMoney();
            break;
        case 3:
            bank.withdrawMoney();
            break;
        case 4:
            bank.checkBalance();
            break;
        case 5:
            bank.displayAccount();
            break;
        case 6:
            cout << "Thank You!\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}