#include<iostream>
using namespace std;

class student
{
    int roll;
    string name;
    float marks;
    
    public:
    void set()
    {
        cout<<"Enter roll,name,marks:"<<endl;
        cin>>roll>>name>>marks;
    }
    
    void disp()
    {
        cout<<roll<<" "<<name<<" "<<marks<<endl;
    }
    
    void sort(int n,student ob[],student temp)
    {
        int i,j,op;
        cout<<"Enter option 1->roll 2->marks"<<endl;
        cin>>op;
        
        if(op==1)
        {
            for(i=0;i<n;i++)
            {
               for(j=i+1;j<n;j++)
               {
                   if(ob[i].roll > ob[j].roll)
                   {
                       temp=ob[i];
                       ob[i]=ob[j];
                       ob[j]=temp;
                   }
               }
            }
        }
        
        else if(op==2)
        {
            for(i=0;i<n;i++)
            {
               for(j=i+1;j<n;j++)
               {
                   if(ob[i].marks > ob[j].marks)
                   {
                       temp=ob[i];
                       ob[i]=ob[j];
                       ob[j]=temp;
                   }
               }
            }
        }
    }
};

int main()
{
    int n,i;
    cout<<"Enter no. of students:"<<endl;
    cin>>n;
    
    student ob[n],temp;
  
    for(i=0;i<n;i++)
    ob[i].set();
    cout<<endl<<"Before sorting:"<<endl;
    for(i=0;i<n;i++)
    ob[i].disp();
    
    ob[0].sort(n,ob,temp);
    cout<<endl<<"After sorting:"<<endl;
    for(i=0;i<n;i++)
    ob[i].disp();
    
}
