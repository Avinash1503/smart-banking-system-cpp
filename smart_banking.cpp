#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Account class
class Account {
private:
    int accountNumber;
    string name;
    double balance;

public:
    Account(int accNo, string accName, double bal) {
        accountNumber = accNo;
        name = accName;
        balance = bal;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "✅ Amount Deposited Successfully!\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "❌ Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "✅ Withdrawal Successful!\n";
        }
    }

    void display() {
        cout << "\n--- Account Details ---\n";
        cout << "Account No: " << accountNumber << endl;
        cout << "Name      : " << name << endl;
        cout << "Balance   : ₹" << balance << endl;
    }
};

int main() {
    vector<Account> accounts;
    int choice;

    do {
        cout << "\n===== SMART BANKING SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            int accNo;
            string name;
            double bal;

            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Initial Balance: ";
            cin >> bal;

            accounts.push_back(Account(accNo, name, bal));
            cout << "✅ Account Created Successfully!\n";
            break;
        }

        case 2: {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;

            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    cout << "Enter Deposit Amount: ";
                    cin >> amount;
                    acc.deposit(amount);
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "❌ Account Not Found!\n";
            break;
        }

        case 3: {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;

            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    cout << "Enter Withdrawal Amount: ";
                    cin >> amount;
                    acc.withdraw(amount);
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "❌ Account Not Found!\n";
            break;
        }

        case 4: {
            int accNo;
            cout << "Enter Account Number: ";
            cin >> accNo;

            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    acc.display();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "❌ Account Not Found!\n";
            break;
        }

        case 5:
            cout << "👋 Thank you for using Smart Banking System!\n";
            break;

        default:
            cout << "❌ Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
