#include <iostream>
using namespace std;
//problem1
 int main() {
    int intNumber=17;
    float floatNumber=3.14159;
    double doubleNumber=45.1234;
    bool boolean=true;
    char charName = 'A';
    cout<<intNumber<<sizeof(intNumber)<< endl;
    cout<<intNumber<<"size :" << sizeof(floatNumber)<<endl;
    cout<<floatNumber<<"size :" << sizeof(doubleNumber)<<endl;
    cout<<boolean<<"size :" << sizeof(boolean)<<endl;
    cout<<charName<<"size :" << sizeof(charName)<<endl;
}



