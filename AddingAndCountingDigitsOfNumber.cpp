#include <iostream>
using namespace std;
int CountNumber(long user_input)
{
    int count=0;
    for (;0<user_input;user_input/=10)
    {
        count++;
    }
    return count;
}
int AddDigits(long user_input){
    int sum=0;
    for (;0<user_input;user_input/=10)
    {
        int digit=user_input%10;
        sum+=digit;
    }
    return sum;
}
int main(){
    long user_input;
    cout<<"Counting And Adding Digits of a number"<<endl;
    cout<<"----------------------------------------------------"<<endl;
    cout<<"Enter the digit: ";
    cin>>user_input;
    cout<<"----------------------------------------------------"<<endl;
    cout<<"Counting Numbers......."<<endl;
    cout<<"Total Digits: "<<CountNumber(user_input)<<endl;
    cout<<"----------------------------------------------------"<<endl;
    cout<<"Sum of digits..........."<<endl;
    cout<<"Sum of Digits: "<<AddDigits(user_input)<<endl;
    return 0;
}