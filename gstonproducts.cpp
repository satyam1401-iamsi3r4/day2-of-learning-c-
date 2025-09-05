#include <iostream>
using namespace std;
int main()
{
    int item1,item2,item3,totalcostwithgst;
    cout<<"Enter the price of the item 1 :"<<endl;
    cin>>item1;
    cout<<"Enter the price of the item 2 :"<<endl;
    cin>>item2;
    cout<<"Enter the price of the item 3 :"<<endl;
    cin>>item3;

    totalcostwithgst = item1+item2+item3+(item1+item2+item3)*18/100;
    cout<<"Total cost of three products with gst 18 percent is :"<<totalcostwithgst<<endl;
    return 0;
}
