#include<iostream>
using namespace std;

int main() {
        int a=0,b=1,c=2,n,d;
        cout<<"Enter the no";
        cin>>n;
        cout<<a<<" "<<b;
        while(c<=n)
        {
            d=a+b;
            cout<<" "<<d;
            a=b;
            b=d;
            d=a+b;
            c++;
        }
    
    }