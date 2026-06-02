#include <iostream>
#include <fstream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>

using namespace std;


void frame (int j, int d){
    int n,i=0,k,im=0,in=0;
    while(i<<98){
            i++;
            n=j-14;
            cout<<"\033["<<i<<";"<<j*4<<"H";
while(n<j){
         n=n+1;
         if(n==i||i+n==99){
            cout<<"\033[42m";
         }else{
         cout<<"\033[47m";
         }
         if(n<i&&n+i<99&&n==j){
            cout<<"\033[42m";
         }
         if(n>i&&n+i>99&&n==j-13){
            cout<<"\033[42m";
         }
         cout<<"    ";
        }
    }

        while(i<98){
            i++;
            n=j-14;
            cout<<"\033["<<i<<";"<<j*4<<"H";
while(n<j){
         n=n+1;
         if(n==i&&in!=0){
            in=i;
         }
         if(in==i){
            cout<<"\033[42m";
         }else{
         cout<<"\033[47m";
         }
         if(n<i&&n+i<99&&n==j){
            cout<<"\033[42m";
         }
         if(n>i&&n+i>99&&n==j-13){
            cout<<"\033[42m";
         }
         cout<<"    ";
        }
    }
}

int main()
{
    int c,x,y,n,N,iy,d,px,py;
    ifstream fi ("maze.txt");
    c=0;
    while (fi>>n){
        c=c+1;
    }
    c=sqrt(c);
    vector<vector<int>> v(c + 2, vector<int>(c + 2, 1));
    fi.close();
    ifstream fin ("maze.txt");
    y=1;
    x=1;
    while (fin>>n){
        v[x][y]=n;
        if (n==0){
            px=x;
            py=y;
        }
        if (x>c){
            y=y+1;
            x=1;
        }

        x++;
    }
    N=1;
    d=1;
    this_thread::sleep_for(chrono::milliseconds(3000));
            while (N<=7){
                    iy=N*14;
                frame (iy,d);
                N++;
                d++;
                this_thread::sleep_for(chrono::milliseconds(100));
            }
     cout<<endl;
    fin.close();
    return 0;
}
