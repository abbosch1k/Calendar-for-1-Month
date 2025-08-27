#include <iostream>
using namespace std;

int main(){
    cout<<"Mon Tue Wed Thu Fri Sat Sun\n";
    int start=3; // Wednesday
    int days=30;
    for(int i=1;i<start;i++) cout<<"    ";
    for(int d=1;d<=days;d++){
        cout<<d<<"\t";
        if((d+start-1)%7==0) cout<<"\n";
    }
}
