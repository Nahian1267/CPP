#include <iostream>
using namespace std;

int main()
{
    int a,b,c,Largest;

    cout<<"Enter the value of a:"<<endl;
    cin>>a;

    cout<<"Enter the value of b:"<<endl;
    cin>>b;

    cout<<"Enter the value of c:"<<endl;
    cin>>c;

    if ( a>b && a>c )
        Largest = a;

    else if ( b>a && b>c )
        Largest = b;

    else
        Largest = c;

        cout<<"Largest among "<<a<<" ,"<<b<<" , "<<c<<" "<<"is"<<" "<<Largest<<endl;

    return 0;
}
