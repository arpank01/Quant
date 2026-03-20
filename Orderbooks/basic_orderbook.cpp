// Online C++ compiler to run C++ program online

#include <bits/stdc++.h>
using namespace std;
#define ll long long 
class order{
    public:
string order_id;
bool order_type;
ll order_quant;
ll price;     
};

class orderbook{
  public:
  queue<order>orders;
  //order type//order price //order quantity //
  
  map<ll,ll>buy;
  //price//quantity
  void construct_buy_table(){
      cout<<"//price//quantity"<<endl;
      ll a,b;
      
      cin>>a>>b;
      this->buy[a]=b;
      
      
  }
  void take_order(){
      order a;
      cout<<"a.order_id>>order_type>>order_quant>>price"<<endl;
      
      cin>>a.order_id>>a.order_type>>a.order_quant>>a.price;
      (this->orders).push(a);
  }
  void exec_order_buy(){
      while(!orders.empty()){
      auto it=(this->buy).begin();
      
      order firstt=orders.front();
      orders.pop();
      if(it->first<=firstt.price){
          ll tradeamount=min(it->second,firstt.order_quant);
          cout<<firstt.order_id<<" traded "<<tradeamount<<endl;
         
          buy[it->first]=buy[it->first]-tradeamount;
          cout<<"remaining : "<<it->first<<" "<<it->second; 
      }else{
          
          
      }
      if(it.second==0){
          buy.erase(it);
      }
      }
  }
   void exec_order_sell(){
       
   }
  
  

};
int main() {
    // Write C++ code here
   orderbook m;
   m.construct_buy_table();
   m.take_order();
   m.exec_order_buy();

    return 0;
}
