// 功能：将调用转交给 staConnect。
// 名称：staConnect
// 地址：0x18408
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::staConnect(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
network::WifiManager::staConnect
          (WifiManager *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  staConnect((string *)(this + *(int *)(*(int *)this + -0x1c)),param_1,param_2,param_3);
  return;
}
