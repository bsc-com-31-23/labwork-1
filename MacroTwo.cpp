#include <iostream>
#define amount 200
using namespace std;
int main(){
    cout <<amount<<endl;
    #undef amount
    #define amount 500
    cout<<amount<<endl;
    return 0;
}
