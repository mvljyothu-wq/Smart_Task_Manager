#include<iostream>
#include<queue>
#include<string>
using namespace std;
struct Task{
    string task_name;
    int priority;
    int dead_line;
};
struct compare_task{
    bool operator()(Task const &t1,Task const &t2){
        bool res;
        if(t1.priority==t2.priority){
            if(t1.dead_line>t2.dead_line){
                res=true;
            }
            else{
                res=false;
            }
        }
        else{
            if(t1.priority<t2.priority){
                res=true;
            }
            else{
                res=false;
            }
        }
        return res;
    }
};
int main(){
    priority_queue<Task,vector<Task>,compare_task> schedule;
    int choice;
    while(true){
        cout<<"\n====== Smart Task Sheduler ======"<<endl;
        cout<<"1. Add Task"<<endl;
        cout<<"2. Show Highest Priority"<<endl;
        cout<<"3. Complete Task"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter Your Choice: "<<endl;
        cin>>choice;
        if(choice==1){
            Task new_task;
            cin.ignore();
            cout<<"Enter the Task Name: "<<endl;
            getline(cin, new_task.task_name);
            cout<<"Enter the priority Number: "<<endl;
            cin>>new_task.priority;
            cout<<"Enter the DeadLine: "<<endl;
            cin>>new_task.dead_line;
            schedule.push(new_task);
        }
        else if(choice==2){
            if(schedule.empty()){
                cout<<"There are no Tasks Right now!!"<<endl;
            }
            else{
                Task top_task=schedule.top();
                cout<<"\nHighest Priority Task:"<<endl;
                cout<<"Task Name: "<<top_task.task_name<<endl;
                cout<<"Priority: "<<top_task.priority<<endl;
                cout<<"Deadline: "<<top_task.dead_line<<endl;
            }

        }
        else if(choice==3){
            if(schedule.empty()){
                cout<<"There are no Tasks Right now!!"<<endl;
            }
            else{
                cout<<"Task Completed: "<<schedule.top().task_name;
                schedule.pop();
            }
        }
        else{
            cout<<"Exiting Program"<<endl;
            break;
        }
    }
    return 0;
}