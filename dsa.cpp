#include <iostream>
#include <string>
using namespace std;

struct student{
    int id,age;
    char gender;
    string name, lastname,f_name,village,school,sch_class,course_class;   
};

class Student{
private:
student s;

public:
Student(){}
Student(int i,int a,char g,string n, string l, string f, string v, string sch, string sch_c, string course_c){
s.id=i;
s.age=a;
s.gender;
s.name=n;
s.lastname=l;
s.f_name=f;
s.village=v;
s.school=sch;
s.sch_class=sch_c;
s.course_class=course_c;
}

~Student(){}

void insertStudent(){
    cout<<"\n --- Student Registration Form ---\n";
    cout<<"Student's ID: ";
    cin>>s.id;

    cout<<"Student's Age: ";
    cin>>s.age;

    cout<<"Student's Gender: ";
    cin>>s.gender;
    cin.ignore();

    cout<<"Student's Name: ";
    getline(cin,s.name);

    cout<<"Student's Lastname: ";
    getline(cin,s.lastname);

    cout<<"Student's Fathername: ";
    getline(cin,s.f_name);

    cout<<"Student's Village: ";
    getline(cin,s.village);

    cout<<"Student's School: ";
    getline(cin,s.school);

    cout<<"Student's School_Grade: ";
    getline(cin,s.sch_class);

     cout<<"Student's Course_Class: ";
    getline(cin,s.course_class);

    cout<<"Student "<<s.name<<" registered successfully!\n";
}
void display(){
    cout<<"Student information\n";
    cout<<"ID: "<<s.id<<endl;
    cout<<"name: "<<s.name<<endl;
    cout<<"lastname: "<<s.lastname<<endl;
    cout<<"father name: "<<s.f_name<<endl;
    cout<<"Age: "<<s.age<<endl;
    cout<<"Gender: "<<s.gender<<endl;
    cout<<"Village: "<<s.village<<endl;
    cout<<"School: "<<s.school<<endl;
    cout<<"School Grade: "<<s.sch_class<<endl;
    cout<<"Course: "<<s.course_class<<endl;
}

};

int main(){

Student* st;
st = new Student();

st->insertStudent();
st->display();
    return 0;
}