#include<iostream>
using namespace std;

int addNum(int a, int b)
{
    int sum = a+b;
    return sum;
};

int main()
{
    

    int x=10;
    int y=20;

    int sum = addNum(x,y);

    cout << "Answer is " << sum << endl;

}