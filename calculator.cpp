#include <iostream>
using namespace std;
int main()
{
  int a,b; 
  char op;
cout<<"Enter an operator:"<<endl;
cin>>op;
cout<<"Enter two numbers:"<<endl; 
cin>>a>>b;
switch(op)
{
case '+';
cout<<a<<"+"<<b<<"="<<a+b<<endl;
break;
case'-';
cout<<a<<"-"<<b<<"="<<a-b<<endl;
break;
case'*';
cout<<a<<"*"<<b<<"="<<a*b<<endl;
break;
case'/';
   if(b!=0)
     cout<<a<<"/"<<b<<"="<<a/b<<endl;
        else 
cout<<"math error"<<endl;
break;
default:
cout<<"invalid operator"<<endl;
}
return 0;
}
