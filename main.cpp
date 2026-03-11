#include<iostream>
using namespace std;
struct Toado1{
    float x;
    float y;
    float z;
};
struct Toado2{
    float x;
    float y;
    float z;
};
int main(){
    int n;
    cin>>n;
    Toado1*toado1=new Toado1[n];
    for( int i=0;i<n;i++){
        cin>>toado1[i].x>>toado1[i].y>>toado1[i].z;
    }
    int m;
    cin>>m;
    Toado2*toado2=new Toado2[m];
    for( int i=0;i<m;i++){
        cin>>toado2[i].x>>toado2[i].y>>toado2[i].z;
}
for( int i=0;i<m;i++){
    bool found=false;
    for (int j=0;j<n;j++){
        if(toado1[j].x==toado2[i].x&&toado1[j].y==toado2[i].y&&toado1[j].z==toado2[i].z){
                    cout<<j<<endl;
                    found=true;
            break;
        }
            }
            if(!found)
                cout<<"KHONG"<<endl;
}
delete[]toado1;
delete[]toado2;
return 0;
}
