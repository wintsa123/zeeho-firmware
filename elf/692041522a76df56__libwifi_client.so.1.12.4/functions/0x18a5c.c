// 功能：将调用转交给 getSupplicantApAttr。
// 名称：getSupplicantApAttr
// 地址：0x18a5c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::getSupplicantApAttr(std::__cxx11::string const&,
   std::__cxx11::string&) */

void __thiscall
network::WifiManager::getSupplicantApAttr(WifiManager *this,string *param_1,string *param_2)

{
  getSupplicantApAttr(this + *(int *)(*(int *)this + -0x20),param_1,param_2);
  return;
}
