#include <iostream>
#include <vector>
using namespace std;
struct Account
{
    int accNum;
    string name;
    double balance;
};
vector<Account> accounts;
void menu()
{
    cout << "\n       BANK SYSTEM      \n";
    cout << "1. Create Account\n";
    cout << "2. Display Accounts\n";
    cout << "3. Search Account\n";
    cout << "4. Deposit\n";
    cout << "5. Withdraw\n";
    cout << "6. Delete Account\n";
    cout << "7. Exit\n";
}
void createAccount()
{
    Account a;
    cout << "Enter Account Number: ";
    cin >> a.accNum;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, a.name);
    cout << "Enter Balance: ";
    cin >> a.balance;
    accounts.push_back(a);
    cout << "Account Created Successfully!\n";
}
void displayAccount()
{
    if(accounts.size() == 0)
    {
        cout << "No Accounts Found\n";
        return;
    }
    for(int i = 0; i < accounts.size(); i++)
    {
        cout << accounts[i].accNum << "\t"
             << accounts[i].name << "\t"
             << accounts[i].balance << endl;
    }
}

void searchAccount(int num)
{
    bool found = false;

    for(int i = 0; i < accounts.size(); i++)
    {
        if(accounts[i].accNum == num)
        {
            cout << accounts[i].name << "\t"
                 << accounts[i].balance << endl;
            found = true;
            break;
        }
    }

    if(!found)
        cout << "Account Not Found\n";
}
void deposit()
{
    int num;
    double amount;
    cout << "Account Number: ";
    cin >> num;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    bool found = false;
    for(int i = 0; i < accounts.size(); i++)
    {
        if(accounts[i].accNum == num)
        {
            accounts[i].balance += amount;
            cout << "Account balance after deposit: "
                 << accounts[i].balance << endl;
            found = true;
            break;
        }
    }

    if(!found)
        cout << "Account Number Not Found\n";
}
void withdraw()
{
    int num;
    cout << "Account Number: ";
    cin >> num;

    double amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    bool found = false;

    for(int i = 0; i < accounts.size(); i++)
    {
        if(accounts[i].accNum == num)
        {
            if(accounts[i].balance >= amount)
            {
                accounts[i].balance -= amount;
                cout << "New Balance: " << accounts[i].balance << endl;
            }
            else
            {
                cout << "Insufficient Balance\n";
            }

            found = true;
            break;
        }
    }

    if(!found)
        cout << "Account Not Found\n";
}
void deleteAccount()
{
    int num;
    cout << "Account Number: ";
    cin >> num;
    for(int i = 0; i < accounts.size(); i++)
    {
        if(accounts[i].accNum == num)
        {
            accounts.erase(accounts.begin() + i);
            cout << "Account Deleted Successfully!\n";
            return;
        }
    }
    cout << "Account Not Found\n";
}
int main()
{
    int choice;
    do
    {
        menu();
        cout << "Enter Choice: ";
        cin >> choice;
        if(choice == 1)
        {
            createAccount();
        }
        else if(choice == 2)
        {
            displayAccount();
        }
        else if(choice == 3)
        {
            int num;
            cout << "Enter Account Number: ";
            cin >> num;
            searchAccount(num);
        }
        else if(choice == 4)
        {
            deposit();
        }
        else if(choice == 5)
        {
            withdraw();
        }
        else if(choice == 6)
        {
            deleteAccount();
        }
        else if(choice == 7)
        {
            cout << "Exiting...\n";
        }
    } while(choice != 7);

    return 0;
}