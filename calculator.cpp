#include <iostream>
using namespace std;
int main (){

    
        
       

        float A ;
        float B ;
        int choice;
        
        while(true){

                

            while(true){

                cout<<"Enter your first Number: "; cin>> A;
                

                if(cin.fail()){
                        cout<<"Please Enter a valid number"<<endl;
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }

                    else {
                        break;
                    }
            }
            while(true){
                cout<<"Enter your second Number: "; cin>> B;

                if(cin.fail()){
                        cout<<"Please Enter a valid number"<<endl;
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }

                    else {
                        break;
                    }

            
            }
                while(true){
        
                    cout<<"For your arithametic operator follow the following"<<endl;
                    cout<<"For the (+) opreation press 1 "<<endl;
                    cout<<"For the (-) opreation press 2 "<<endl;
                    cout<<"For the (*) opreation press 3 "<<endl;
                    cout<<"For the (/) opreation press 4 "<<endl;
                    cin>> choice ;
                
                    if(cin.fail()){
                      
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }


                    if (choice==1){
                        
                        break;
                    }
                    else if (choice==2){
                        
                        break;
                    }
                    
                    else if (choice==3){
                        
                        break;
                    }
                    
                    
                    else if (choice==4){
                        
                        break;
                    }
                    
                    else {
                        cout <<"Please Enter a valid opreator option"<<endl;
                    }

                }
                    
                
                
                   
                    


                    if (choice==1){
                        cout <<"Your output is:"<<A+B<<endl;
                        cout<<"Thank you"<<endl;
                        
                    }
                    else if (choice==2){
                        cout <<"Your output is:"<<A-B<<endl;
                        cout<<"Thank you"<<endl;
                        
                    }
                    
                    else if (choice==3){
                        cout <<"Your output is:"<<A*B<<endl;
                        cout<<"Thank you"<<endl;
                       
                    }
                    
                    else if (choice==4){
                        cout <<"Your output is:"<<A/B<<endl;
                        cout<<"Thank you"<<endl;
                       
                    }

                char user;        
                while(true){
                    cout<<"If you want to continue press y Else press n:";
                    cin>> user ;
                    if(cin.fail()){
                      
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }
                        if (user=='y' or user=='Y' ){
                                cout <<"Welcome Back"<<endl;
                                break;
                        }
                        else if (user=='n' or user=='N') {  
                              
                                break;
                        
                        }
                        else 
                            cout<<"Invalid option , select correct option(only y or n)"<<endl;
                    
        
                }


                if (user=='n' or user=='N') {  
                        cout<<"Thank you"<<endl;
                        break;

                }
                
        }
                            
                        
                       
                                
             
                      


        
    











}