#include<iostream>
using namespace std;
int main()
{
    int temperature;
    int warning_threshold = 85;  
    int critical_limit = 100;  

    cout<<"Enter temperature reading: ";
    cin>>temperature;

    if (temperature < warning_threshold) 
    {
        cout<<"Status: Normal\n";
    } 
    else if (temperature < critical_limit)
     {
        cout<<"Status: Warning\n";
    } 
    else 
    {
        cout<<"Status: Critical\n";
    }

    return 0;
}
