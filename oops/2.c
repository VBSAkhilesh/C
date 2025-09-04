#include<stdio.h>
#include<string.h>
struct details{
    char str[10];
    int roll_no;
    float marks;
};
int main()
{
    struct details s1 = {"akhilesh", 89,55.4 };
    printf("name : %s roll_no %d marks %.2f rollno", s1.str ,s1.roll_no,s1.marks);
    return 0; 
}