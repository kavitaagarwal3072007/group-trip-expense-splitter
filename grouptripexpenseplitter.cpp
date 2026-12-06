#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Traveller {
private:
    string name;
    double paid;

public:
    Traveller() {
        name = "";
        paid = 0;
    }

    Traveller(string n) {
        name = n;
        paid = 0;
    }

    void addPayment(double amount) {
        paid += amount;
    }

    string getName() { return name; }
    double getPaid() { return paid; }
};

class Expense {
private:
    string item;
    double amount;

public:
    Expense() {
        item = "";
        amount = 0;
    }

    Expense(string i, double a) {
        item = i;
        amount = a;
    }

    Expense operator+(Expense e) {
        return Expense("Combined Expenses",
                       amount + e.amount);
    }

    double getAmount() { return amount; }

    void display() {
        cout << left << setw(22) << item
             << "Rs. " << amount << endl;
    }
};

class Trip {
private:
    Traveller t[4];
    Expense e[20];
    int count;

public:
    Trip() {
        t[0] = Traveller("Aman");
        t[1] = Traveller("Riya");
        t[2] = Traveller("Rahul");
        t[3] = Traveller("Kavya");
        count = 0;
    }

    friend void settleExpense(Trip&, int,
                              double, string);

    void showExpenses() {
        cout << "\n--- EXPENSE RECORDS ---\n";
        for(int i = 0; i < count; i++)
            e[i].display();
    }

    void showSettlement() {
        double total = 0, share;

        for(int i = 0; i < count; i++)
            total += e[i].getAmount();

        share = total / 4;

        cout << "\nTotal Expense: Rs. " << total;
        cout << "\nEach Share: Rs. " << share;

        cout << "\n\n--- SETTLEMENT ---\n";

        for(int i = 0; i < 4; i++) {
            double net = t[i].getPaid() - share;

            cout << left << setw(12) << t[i].getName();

            if(net > 0)
                cout << "Receive Rs. " << net;
            else if(net < 0)
                cout << "Pay Rs. " << -net;
            else
                cout << "Settled";

            cout << endl;
        }
    }
};

// Friend Function
void settleExpense(Trip &tr, int p,
                   double amount, string item) {
    if(p < 0 || p >= 4 || amount <= 0 ||
       tr.count >= 20) {
        cout << "Invalid Expense!\n";
        return;
    }

    tr.t[p].addPayment(amount);
    tr.e[tr.count] = Expense(item, amount);
    tr.count++;

    cout << "Expense Added Successfully!\n";
}

int main() {
    Trip trip;
    int choice, payer;
    double amount;
    string item;

    cout << "==============================\n";
    cout << "   GROUP TRIP EXPENSE SPLITTER\n";
    cout << "==============================\n";

    do {
        cout << "\n0. Aman  1. Riya";
        cout << "\n2. Rahul 3. Kavya";
        cout << "\n\n1. Add Expense";
        cout << "\n2. View Expenses";
        cout << "\n3. View Settlement";
        cout << "\n4. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cout << "Enter Payer Number: ";
            cin >> payer;

            cout << "Enter Expense Name: ";
            cin.ignore();
            getline(cin, item);

            cout << "Enter Amount: ";
            cin >> amount;

            settleExpense(trip, payer,
                          amount, item);
            break;

        case 2:
            trip.showExpenses();
            break;

        case 3:
            trip.showSettlement();
            break;

        case 4:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while(choice != 4);

    // Operator Overloading Demo
    Expense a("Hotel", 4000);
    Expense b("Food", 2000);
    Expense c = a + b;

    cout << "\n--- OPERATOR OVERLOADING ---\n";
    c.display();

    return 0;
}
