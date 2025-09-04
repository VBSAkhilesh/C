#include<iostream>
#include<string>
using namespace std;
class details{
    private:
    int rollno;
    float marks;
    string name;
    
    public :
            void set_value(int rn, float mr, string nm)
            {
              rollno = rn;
              marks=mr;
              name=nm;
            }
            void get_value(void){
                cout<<"name"<<name<<"marks"<<"rollno"<<rollno<<endl;
            }
};
int main()
{
    details d1;
    d1.set_value(34,78.9,"sai");
    d1.get_value();
    return 0;
}
   