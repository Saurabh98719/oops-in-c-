#include<iostream>
#include<string>
using namespace std;
    class teacher{
        public :
        string name;
        string subject;
        int age;
        string dept;

    };
    int main(){
        teacher t1;
        t1.name = "jai";
        t1.subject = "maths";
        t1.age = 40;
        cout<<t1.name<<" "<<t1.subject<<" "<<t1.age<<endl;

    }