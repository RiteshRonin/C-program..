// simple interest and total amount....
#include <iostream>
using namespace std;

int main() {
    double p,r,t;
    cout<<" Enter the P , R , and T: ";
    cin>>p>>r>>t;
    
    double SI = (p*r*t);
    double  Amount = (p + SI);

    cout<<" Enter the simple interst: "<<SI<<"\n";
    cout<<" Enter the Amount : "<<Amount<<"\n";

    cout<<" Made by ritesh solanki (IT -D 222)";

        return 0;
        
}