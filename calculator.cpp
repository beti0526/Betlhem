#include <iostream>
using namespace std;
int main()
{
    int num_1, num_2;
    char op;
    cout<<"enter two numbers\n";
    cin>>num_1>>num_2;
    cout<<"enter an operator\n";
    cin>>op;

 if(op=='+'){
    int sum;
    sum=num_1+num_2;
    cout<<num_1<<" + "<<num_2<<" = "<<sum<<endl;
 }
else if (op=='-'){
    int difference;
    difference= num_1- num_2;
    cout<<num_1<<" - "<<num_2<<" = "<<difference<<endl;

}
else if (op=='*'){
    int product;
    product=num_1*num_2;
    cout<<num_1<<" * "<<num_2<<" = "<<product<<endl;
}
else if (op=='/'){
    int division;
    division=num_1/num_2;
    cout<<num_1<<" / "<<num_2<<" = "<<division<<endl;
}
else
 cout<<"invalid input\n";

 return 0;
}