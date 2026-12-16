// 功能：WifiManager：设置 SupplicantApAttr。
// 名称：setSupplicantApAttr
// 地址：0x18938
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setSupplicantApAttr(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
network::WifiManager::setSupplicantApAttr(WifiManager *this,string *param_1,string *param_2)

{
  setSupplicantApAttr((string *)(this + *(int *)(*(int *)this + -0x1c)),param_1);
  return;
}
