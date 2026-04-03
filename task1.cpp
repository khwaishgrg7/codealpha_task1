#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"\n Enter the no of courses: ";
    cin>>n;
    float grade,credit;
    float totalcredit=0;
    float totalgaradepoits=0;

    for(int i=1;i<=n;i++){
        cout<<"\n Couses"<<i;

        cout<<"\n Enter grades:";
        cin>>grade;

        cout<<"\n total credit hrs: ";
        cin>>credit;

        totalcredit=totalcredit+credit;

        totalgaradepoits=totalgaradepoits+(grade*credit);
    }
float cgpa=totalgaradepoits/totalcredit;

cout<<"\n total grades points are:"<<totalgaradepoits;
cout<<"\n total credits points are:"<<totalcredit;
cout<<"\n total CGPA is :"<<cgpa;

return 0;
}