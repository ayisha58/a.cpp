#include<iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"Enter two numbers:";
    cin>>x>>y;

    x=x+y;
    y=x-y;
    x=x-y;

    cout<<"Aftre swap:x="<<x<<"y="<<y<<endl;
    return 0;
}
