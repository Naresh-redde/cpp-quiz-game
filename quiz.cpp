#include<iostream>
using namespace std;
int main(){
    string questions[]={"1.who is cm of ap?",
                        "2.who is pm of india?",
                        "3.capital of ap?",
                        "4.capital of india?"};
    string options[][4]={{"a.jagan","b.chandra babu","c.lokesh","d.naresh"},{"1.anil","b.elon","c.chandra babu","d.modi"},
                            {"a.guntur","b.kadapa","c.chitoor","d.amaravathi"},{"a.gujarat","b.ap","c.kerala","d.new delhi"}};
    char answerkey[]={'b','d','d','d'};
    char guess;
    int score=0;
    int size=sizeof(questions)/sizeof(questions[0]);
    for(int i=0;i<size;i++)
    {
        cout<<"****************************"<<endl;
        cout<<questions[i]<<endl;
        cout<<"****************************"<<endl;

        for(int j=0;j<sizeof(options[0])/sizeof(options[0][0]);j++)
        {
            cout<<options[i][j]<<endl;
        }
        cout<<"enter your answer(a/b/c/d):";
        cin>>guess;
        if(guess==answerkey[i])
        {
            cout<<"correct"<<endl;
            score++;
        }
        else{
            cout<<"incorrect"<<endl;
            cout<<"correct answer is "<<answerkey[i]<<endl;
        }
    }

    cout<<"Total no.of questions:"<<size<<endl;

    cout<<"score :"<<(score/(double)size)*100<<"%";
    return 0;
}