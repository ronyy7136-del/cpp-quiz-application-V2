#include <iostream>
#include <string>
using namespace std;

int main()
{
    string questions[5]=
    {
        "What is the capital of Australia?",
        "Which planet is known as Red Planet?",
        "Who invented telephone?",
        "What is the largest ocean?",
        "Which of the following programming are we learning?"
    };

    string options[5][4]=
    {
        {"A. Sydney","B. Delhi","C. Moscow","D. Washinton"},
        {"A. Earth","B.Mars","C. Jupiter","D. Venus"},
        {"A. Charles Babage","B. Alexander Graham Bell","C. Thomas Edison","D. Albert Eistien"},
        {"A. Atlantic Ocean","B. Pacific Ocean","C. Indian Ocean","D. Artoc Ocean"},
        {"A. C++","B. Java","C. Python","D. HTML"}
    };

    char answer[5]=
    {
        'A','D','B','B','A'
    };

    cout<<"========================"<<endl;
    cout<<"   QUIZ APPLICATIONS    "<<endl;
    cout<<"========================"<<endl;

    int marks = 0;
    char ans;
    int i,j;

    for (i=0;i<5;i++)
    {
        cout<<"Question "<<i+1<<".";
        cout<<endl;
        cout<<questions[i]<<endl;
        

        for (j=0;j<4;j++)
        {
            cout<<options[i][j]<<endl;
        }

        cout<<"Enter your answer: ";
        cin>>ans;

        if (ans >= 'a' && ans <= 'z')
        {
            ans = ans-32;
        }

        if (ans == answer[i])
        {
            cout<<"Correct Answer!!"<<endl;
            marks++;
        }
        else
        {
            cout<<"Wrong Answer"<<endl;
            cout<<answer[i]<<endl;
        }

        cout<<"------------------"<<endl;
    }

    cout<<"Quiz Result"<<endl;
    cout<<"Marks: "<<marks<<"/5"<<endl;
    cout<<"Marks Percentage: "<<(marks*100)/5<<"%";
    return 0;
}
