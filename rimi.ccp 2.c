#include<iostream>
using namespace std;

class ResultCalculator{
public:
    int calculateTotal(int a, int b,)
    {
        return a + b;
    }
    int calculatrTotal(int a, int b, int c)
    {
        return a + b + c;
    }
    double calculateTotal(double a, double b)
    {
        return a + b;
    }
};
int main ()
{
    Resultcalculator r ;
     cout <<"Two subject:"<< r.calculatetotal ( 80, 85)<< endl;
     cout <<"Three subject:"<< r.calculatetotal (70, 80, 90)<< endl;
     cout <<"Double marks:"<< r. calculatetotal (75.5, 85.5)<<endl;
     return 0;
}


#include <iostream>
using namespace std;
class Discountcalculator{
public:
    double calculateDiscount ( double price)
    {
        return price * 0.10;
    }
    double calculateDiscount (double price, double percent)
    {
        return price * percent / 100;
    }
    double calculateDiscount (double price, double percent , double coupon)
    {
        return (price *percent / 100)+ coupon;

    }
};
int main(){
    Discountcalculator d;
    cout <<"Discount 1:"<<d.calculateDiscount(1000)<<endl;
    cout<<"Discount 2:"<<d. calculateDiscount(1000,20)endl;
    cout<<"Discount 3:"<<d.calculateDiscount(1000, 20, 50)<<endl;
    return 0;
}


#include<iostream>
using namespace std;
class SmartDevice{
public:
    virtual void turnOn(){
        cout <<"smart device is ON"<<endl;
    };
    class smartlight:public smartDevice{
    public:
        void turnOn()override{
            cout<<"smart Light is on"<<endl;
        }
    };
    class smartFan: public smartDevice{
    public:
        void turnOn()override{
            cout<< "smart Fan is ON"<<endl;
        }
    };
    int main(){
        SmartLight light;
        smartFan fan;
         smartDevice *ptr;
          ptr =&light
          ptr->turnon();
          ptr=&fan;
          ptr->turnon();
          return 0;
    }



