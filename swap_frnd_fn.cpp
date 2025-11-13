#include<iostream>
using namespace std;

class jo 
{
    int a,b;
    
    public:
    
    void setd()
    {
        cout<<"Enter two values:"<<endl;
        cin>>a>>b;
    }
    
    void disp()
    {
        cout<<"a="<<a<<" "<<"b="<<b<<endl;
    }
    friend void swap(jo &);
    
};

void swap(jo &rob)
{
    int temp;
   temp=rob.a;
   rob.a=rob.b;
   rob.b=temp;
}

int main()
{
   jo ob1,ob2;
   ob1.setd();
   cout<<"before swap:"<<endl;
   ob1.disp();
   
   swap(ob1);
   cout<<"after swap:"<<endl;
   ob1.disp();

}
