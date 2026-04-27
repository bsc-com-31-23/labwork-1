/*#include <iostream>
using namespace std;
#define DEBUG
#define PI 3.14
int main(){
// to check if DEBUG is defined
#ifdef DEBUG
cout << "Debug mode is ON" << endl;
#else
cout << "Debug mode is OFF" << endl;
#endif
// to check if PI is defined
#ifndef PI
cout << "PI is not defined" << endl;
#else
cout << "PI is defined" << endl;
#endif
return 0;
}*/

#include <iostream>
using namespace std;
#define mirriam
#define josh 4
int main(){
#ifdef mirriam
    cout<<"she's pretty"<<endl;
    #else
    cout<<"she's ugly"<<"/n";
    #endif
#ifndef josh
cout<<"not on the list"<<"/n";
#else
cout<<"he's on the list"<<endl;
#endif

}