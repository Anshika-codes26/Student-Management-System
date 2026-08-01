#include <string>
#include <iostream>
#include <vector>
using namespace std;
int main(){
    string names;
    int marks, choice,sum=0 ,divide=0;
    vector<string>name;
    vector<int>mark;
   
    cout<<"====================================================================================================="<<endl;
    cout<<"                                    STUDENT MANAGEMENT SYSTEM                        "<<endl;
    cout<<"====================================================================================================="<<endl;
    
    do{
        cout<<"\n-------------------------------------------------------------------------------------------------- "<<endl;
        cout<<"1. Add new student"<<endl;
        cout<<"2. Display all students"<<endl;
        cout<<"3. Exit"<<endl;
        cout<<"\n-------------------------------------------------------------------------------------------------- "<<endl;
        cout<<"Enter your choice(1-4):  "<<endl;
        cin>>choice;
        if(choice == 1){
           //add students
           cout<<"Enter the names: ";
           cin>>names;
           name.push_back(names);
           cout<<"Enter the marks: ";
           cin>>marks;
           mark.push_back(marks);  
        }
        else if(choice ==2){
            //Display students
            for(int i=0; i<name.size(); i++){
               cout<< i+1 << " name: "<< name[i] << "|"<<"mark: "<< mark[i] <<endl;
            }    
        }
    }
    //Exit
    while(choice != 3);
    cout<<"\n--------------------------------------All Students List--------------------------------------------"<<endl;
    cout<<"----------------------------------------------------------------------------------------------------"<<endl;
    cout<<"Total Students: "<<mark.size()<<endl;
    for(int i=0; i<mark.size(); i++){
        sum= sum+mark[i];
    }
    if(mark.size()>0){
        divide=sum/mark.size();
    }
    cout<<"Average Class Marks: "<<divide<<endl;
    return 0;   
}