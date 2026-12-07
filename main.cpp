#include <iostream>
#include <iomanip>
using namespace std;

// Base Class
class Article
{
protected:
    float weight;
    int service;

public:
    Article(float w, int s)
    {
        weight = w;
        service = s;
    }

    virtual float charge() = 0;

    virtual void display()
    {
        cout << "Weight: " << weight << " grams\n";
    }

    float serviceCharge()
    {
        return (service == 1) ? 25 : 15;
    }

    // Function Overloading
    void printReceipt(float total)
    {
        cout << "\nTotal Charge: Rs. " << total;
    }

    void printReceipt(float basic, float extra, float reg, float ack)
    {
        cout << "\nBasic Charge: Rs. " << basic;
        cout << "\nService Charge: Rs. " << extra;
        cout << "\nRegistration: Rs. " << reg;
        cout << "\nAcknowledgement: Rs. " << ack;
        cout << "\nTotal: Rs. " << basic + extra + reg + ack;
    }

    virtual ~Article() {}
};

// Derived Class 1
class Letter : public Article
{
public:
    Letter(float w, int s) : Article(w, s) {}

    float charge() override
    {
        if (weight <= 50)
            return 20;
        else
            return 35;
    }
};

// Derived Class 2
class Parcel : public Article
{
public:
    Parcel(float w, int s) : Article(w, s) {}

    float charge() override
    {
        if (weight <= 500)
            return 50;
        else
            return 80;
    }
};

// Derived Class 3
class Document : public Article
{
public:
    Document(float w, int s) : Article(w, s) {}

    float charge() override
    {
        if (weight <= 100)
            return 30;
        else
            return 50;
    }
};

// Main Function
int main()
{
    int choice, service, reg, ack, receipt;
    float weight;

    Article *a;

    cout << "1. Letter\n2. Parcel\n3. Document\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter weight: ";
    cin >> weight;

    if (weight <= 0 || choice < 1 || choice > 3)
    {
        cout << "Invalid input!";
        return 0;
    }

    cout << "1. Speed Post\n2. Registered Post\n";
    cout << "Enter service: ";
    cin >> service;

    if (service != 1 && service != 2)
    {
        cout << "Invalid service!";
        return 0;
    }

    cout << "Registration (1-Yes, 0-No): ";
    cin >> reg;

    cout << "Acknowledgement (1-Yes, 0-No): ";
    cin >> ack;

    if ((reg != 0 && reg != 1) || (ack != 0 && ack != 1))
    {
        cout << "Invalid option!";
        return 0;
    }

    if (choice == 1)
        a = new Letter(weight, service);
    else if (choice == 2)
        a = new Parcel(weight, service);
    else
        a = new Document(weight, service);

    float basic = a->charge();
    float extra = a->serviceCharge();
    float r = reg * 20;
    float ac = ack * 10;
    float total = basic + extra + r + ac;

    cout << "\n===== POST OFFICE RECEIPT =====\n";
    a->display();

    cout << "1. Short Receipt\n2. Detailed Receipt\n";
    cout << "Enter choice: ";
    cin >> receipt;

    if (receipt == 1)
        a->printReceipt(total);
    else if (receipt == 2)
        a->printReceipt(basic, extra, r, ac);
    else
        cout << "Invalid receipt choice!";

    delete a;

    return 0;
}