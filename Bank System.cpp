#include <iostream>
#include <string>

using namespace std;

string ownername;
double balance = 0;
int pincode;

void createaccount()
{
    cout << "Enter your name: ";
    cin.ignore();
    getline(cin, ownername);
    cout << "Set your 4-digit pincode: ";
    cin >> pincode;
    cout << "Account created successfully!" << endl;
}

bool verifypincode()
{
    int enteredpin;
    cout << "Enter your pin: ";
    cin >> enteredpin;
    if (enteredpin == pincode)
    {
        return true;
    }
    else
    {
        cout << "Incorrect pincode!" << endl;
        return false;
    }
}

void deposit()
{
    if (verifypincode())
    {
        double amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposit of " << amount << " EGP successful!" << endl;
        }
        else
        {
            cout << "Invalid amount!" << endl;
        }
    }
}

void withdraw()
{
    if (verifypincode())
    {
        double amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        if (amount > balance)
        {
            cout << "There is not enough money in your account." << endl;
        }
        else if (amount > 0)
        {
            balance -= amount;
            cout << "Withdrawal of " << amount << " EGP successful!" << endl;
        }
        else
        {
            cout << "Invalid amount!" << endl;
        }
    }
}

void displaybalance()
{
    if (verifypincode())
    {
        cout << "\n--- Account info ---" << endl;
        cout << "Owner: " << ownername << endl;
        cout << "Balance: " << balance << " EGP" << endl;
    }
}

int main()
{
    createaccount();
    int choice;
    do
    {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Display Balance" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            deposit();
            break;
        case 2:
            withdraw();
            break;
        case 3:
            displaybalance();
            break;
        case 4:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
        }
    } while (choice != 4);

    return 0;
}
