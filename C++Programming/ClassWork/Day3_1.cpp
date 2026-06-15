#include<iostream>
using namespace std;
class Time
{
    int hrs;
    int mins;
    int secs;
    
    public:
    Time():secs(secs),hrs(hrs),mins(mins)
    {

    }
    void input(void)
    {
        cout<<"Enter hrs,mins,secs";
        cin>>this->hrs>>this->mins>>this->secs;
    }
    void display(void)
    {
        cout<<this->hrs<<":"<<this->mins<<":"<<this->secs<<endl;
    }
    void SetTime(int hrs,int mins,int secs)
    {
        this->hrs = hrs;
        this->mins = mins;
        this->secs = secs;
    }
    void getTime()
    {
        cout<<this->hrs<<":"<<this->mins<<":"<<this->secs<<endl;
    }
    void incsecs(void)
    {
        this->secs++;
        if(this->secs == 60)
        {
            this->mins++;
            if(this->mins == 60)
            {
                this->hrs++;
                if(this->hrs==24)
                {
                    this->hrs = 0;
                }
            }
        }

    }
};
int main()
{
    Time t1;
    t1.SetTime(22,59,59);
    t1.incsecs();
    t1.display();
    return 0;
}