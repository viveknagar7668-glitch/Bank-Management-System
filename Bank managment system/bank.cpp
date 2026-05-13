#include<iostream>
#include<string>
using namespace std;


class Account {
   
    string accNo;   
    string name;
    float  balance;

public:
    
    Account() {
        accNo   = "";
        name    = "";
        balance = 0;
    }

    // Function to create a new account
    void createAccount() {
        cout << "\n  Enter Account Number : ";
        cin.ignore();
        getline(cin, accNo);           
        cout << "  Enter Account Holder Name : ";
        getline(cin, name);
        cout << "  Enter Initial Deposit (Rs.) : ";
        cin  >> balance;
        cout << "\n  Account Created Successfully!\n";
    }

    
    void deposit() {
        float amount;
        cout << "\n  Enter amount to deposit (Rs.) : ";
        cin  >> amount;
        if (amount <= 0) {
            cout << "  Invalid amount!\n";
        } else {
            balance += amount;
            cout << "  Rs." << amount << " deposited. New Balance: Rs." << balance << "\n";
        }
    }

    void withdraw() {
        float amount;
        cout << "\n  Enter amount to withdraw (Rs.) : ";
        cin  >> amount;
        if (amount <= 0) {
            cout << "  Invalid amount!\n";
        } else if (amount > balance) {
            cout << "  Insufficient balance!\n";
        } else {
            balance -= amount;
            cout << "  Rs." << amount << " withdrawn. New Balance: Rs." << balance << "\n";
        }
    }

    
    void display() const {
        cout << "\n  Account No  : " << accNo   << "\n";
        cout << "  Name        : " << name    << "\n";
        cout << "  Balance     : Rs." << balance << "\n";
        cout << "  ----------------------------\n";
    }

    // Getter for account number (used to search)
    string getAccNo() const {
        return accNo;
    }
};


int main() {

    Account accounts[50];  
    int totalAccounts = 0; 
    int choice;

    cout << "\n  ======================================\n";
    cout << "    BANK MANAGEMENT SYSTEM\n";
    cout << "    BCA Mini Project - 2nd Semester\n";
    cout << "  ======================================\n";

    do {
        // Display Menu
        cout << "\n  -------- MAIN MENU --------\n";
        cout << "  1. Create Account\n";
        cout << "  2. Deposit Money\n";
        cout << "  3. Withdraw Money\n";
        cout << "  4. Check Balance\n";
        cout << "  5. Display All Accounts\n";
        cout << "  6. Exit\n";
        cout << "  ---------------------------\n";
        cout << "  Enter your choice : ";
        cin  >> choice;

        switch(choice) {

            case 1: // Create Account
                if (totalAccounts >= 50) {
                    cout << "  Maximum account limit reached!\n";
                } else {
                    accounts[totalAccounts].createAccount();
                    totalAccounts++;
                }
                break;

            case 2: { // Deposit
                string accNo;
                bool found = false;
                cout << "\n  Enter Account Number : ";
                cin.ignore();
                getline(cin, accNo);
                for (int i = 0; i < totalAccounts; i++) {
                    if (accounts[i].getAccNo() == accNo) {
                        accounts[i].deposit();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "  Account not found!\n";
                break;
            }

            case 3: { // Withdraw
                string accNo;
                bool found = false;
                cout << "\n  Enter Account Number : ";
                cin.ignore();
                getline(cin, accNo);
                for (int i = 0; i < totalAccounts; i++) {
                    if (accounts[i].getAccNo() == accNo) {
                        accounts[i].withdraw();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "  Account not found!\n";
                break;
            }

            case 4: { // Check Balance
                string accNo;
                bool found = false;
                cout << "\n  Enter Account Number : ";
                cin.ignore();
                getline(cin, accNo);
                for (int i = 0; i < totalAccounts; i++) {
                    if (accounts[i].getAccNo() == accNo) {
                        accounts[i].display();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "  Account not found!\n";
                break;
            }

            case 5: // Display All Accounts
                if (totalAccounts == 0) {
                    cout << "  No accounts found!\n";
                } else {
                    cout << "\n  === All Accounts ===\n";
                    for (int i = 0; i < totalAccounts; i++) {
                        accounts[i].display();
                    }
                }
                break;

            case 6: // Exit
                cout << "\n  Thank you! Goodbye.\n\n";
                break;

            default:
                cout << "  Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}