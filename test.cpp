#include <iostream>
using namespace std;

class PaymentStrategy{
public:
    virtual void pay(int amount)=0;
};

class CreditCard : public PaymentStrategy{
public:
    void pay(int amount){
        cout<<"Paid "<<amount<<" using Credit Card\n";
    }
};

class Paypal : public PaymentStrategy{
public:
    void pay(int amount){
        cout<<"Paid "<<amount<<" using Paypal\n";
    }
};

class Checkout{
private:
    PaymentStrategy* strategy;

public:

    void setStrategy(PaymentStrategy* s){
        strategy=s;
    }

    void checkout(int amount){
        strategy->pay(amount);
    }
};

int main(){

    Checkout user;

    CreditCard cc;
    Paypal pp;

    user.setStrategy(&cc);
    user.checkout(100);

    user.setStrategy(&pp);
    user.checkout(200);

}