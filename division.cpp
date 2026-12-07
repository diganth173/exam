#include<iostream>
using namespace std;
void main()
 {
   int a=67;
   int b=98;
    int c=0;
    if((a&b)==0)
    {
        c=a/b;
        cout<<"The division of a and b is= ",c<<endl;

    }
    else{
        cout<<"Please choose a valid operand"<<endl;
    }
    
 }