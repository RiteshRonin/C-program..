// Arethmatic operations
#include <iostream>
using namespace std; // modulas main double - double error dedga ....

int main() {
    double a,b;
    cout<<"Enter two Numbers:- ";
    cin>>a>>b;

    cout<<"Multiply:- "<<(a*b)<<"\n";
    cout<<"Addition:- "<<(a+b)<<"\n";
    cout<<"Substract:- "<<(a-b)<<"\n";
    if (b != 0){
    cout<<"Division:- "<<(a/b)<<"\n";
    cout<<"Modulas:- "<<((int)a %(int) b)<<"\n";
    }
    else 
    cout<<"Zero is not divisible";

    cout<<"Made by Ritesh solanki (IT -D 222)";
    
    return 0;
}