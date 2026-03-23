// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std ;
int FindSum(int arr[], int size)
{
    if (size ==0)
    {
        return 0;
    };
    return arr[0]+FindSum(arr+1, size-1);
};
int main() {
    int arr[5]={0, 1, 1, 0, -1};
    int size =sizeof(arr)/sizeof(int);
    int sum =FindSum(arr, size);
    cout<<"Size of Array is : "<<sum <<endl ;
}