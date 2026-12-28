#include <iostream>
using namespace std;

int main()
{
    int pin, choice;
    int correctPin = 1234;

    float balance = 10000;
    float amount;
    float dailyLimit = 20000;
    float withdrawnToday = 0;

    int transactions = 0;

    cout << "===== ATM MACHINE =====" << endl;
    cout << "Enter your PIN: ";
    cin >> pin;

    if (pin != correctPin)
    {
        cout << "Incorrect PIN! Access Denied." << endl;
        return 0;
    }

    cout << "PIN Verified Successfully!" << endl;

    do
    {
        cout << "\n===== ATM MENU =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Transaction History" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Current Balance: Rs. " << balance << endl;
                break;

            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;

                if (amount > 0)
                {
                    balance += amount;
                    transactions++;

                    cout << "Deposit Successful!" << endl;
                    cout << "New Balance: Rs. " << balance << endl;
                }
                else
                {
                    cout << "Invalid Amount!" << endl;
                }
                break;

            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;

                if (amount <= 0)
                {
                    cout << "Invalid Amount!" << endl;
                }
                else if (amount > balance)
                {
                    cout << "Insufficient Balance!" << endl;
                }
                else if (withdrawnToday + amount > dailyLimit)
                {
                    cout << "Daily Withdrawal Limit Exceeded!" << endl;
                }
                else
                {
                    balance -= amount;
                    withdrawnToday += amount;
                    transactions++;

                    cout << "Withdrawal Successful!" << endl;
                    cout << "Remaining Balance: Rs. " << balance << endl;
                }
                break;

            case 4:
                cout << "Total Successful Transactions: "
                     << transactions << endl;
                cout << "Today's Withdrawals: Rs. "
                     << withdrawnToday << endl;
                break;

            case 5:
                cout << "Thank You for Using ATM!" << endl;
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    }
    while (choice != 5);
 return 0;
}
