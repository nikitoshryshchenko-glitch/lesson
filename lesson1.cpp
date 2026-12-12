#include <iostream>
using namespace std;

int main(){
    int price;
    double discount;
    double total;

    cout << "What is your product`s price?" << endl;
    cin >> price;
    if(price < 500){
        discount = price * 0;
    } else if (price < 1000){
        discount = price * 0.05;
    } else if (price < 2000){
        discount = price * 0.1;
    } else if (price > 2000){
        discount = price * 0.15;
    } else {
        cout "what";
        break;
    } 
    cout << "Your total is " << total;
    total = price - discount;
    return 0;
}