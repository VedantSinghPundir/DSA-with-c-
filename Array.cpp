#include<stdio.h>
#include<iostream> // It "pastes" the code needed to handle input and output streams into your file.
//  Without this, the compiler doesn't even know that cout or cin

using namespace std; // This tells the compiler that you want to use the Standard (std) namespace
//It allows you to use names from the standard library (like cout, cin, endl, or string) without typing the std:: prefix every time.

int main (){
    cout <<"Hello\n";// \n for next line
    int a[5]={6,7,8,9,10}; // declaration of an anrray
    int b[5] = {1,2,3,4,5}, i; // Initialization of array
    cout<<"For b array"<<endl;
    for (i =0; i<5; i++)
    {
        printf("%d\n",b[i]);// printf is for c language
    }
    cout<<"For a array"<<endl;
    for ( i = 0; i < 5; i++)
    {
        cout<<a[i]<<endl;
    }
    cout<<"Using for each loop Method"<<endl;
    // Using for each loop
    int A[10]={2,4,6,8,10,12};
    for(int x:A)
    {
        cout<<x<<endl;
    }

    return 0;
}