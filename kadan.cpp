#include<iostream>
#include<climits>
using namespace std;

int main ( ){
    int arr[]={-1,-9,3,10,-1,-5};
    int sz =sizeof(arr)/sizeof(arr[0]);

    int max =INT_MIN;
    int currentsum=0;

    for(int i=0; i<sz ; i++){
        currentsum+=arr[i];
        if (currentsum>max){
            max=currentsum;
        }

        if (currentsum<0){
            currentsum=0;
        }

    }
    cout<< max<<endl;
}