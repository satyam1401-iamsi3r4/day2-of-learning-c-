#include <iostream>
using namespace std;
int main()
{
// p = Principle Amount
int p;
// r = Rate of interest t = time interval
float r,t,si;
cout<<"Enter The Principle Amount :"<<endl;
cin>>p;
cout<<"Enter The Rate of interest :"<<endl;
cin>>r;
cout<<"Enter The Time Interval :"<<endl;
cin>>t;
// Si is the simple interest formula
si = (p*r*t)/100;
cout<<"Simple Interest for the given details above is :"<<si<<endl;
return 0;
}