// 功能：将调用转交给 getLocalIpAddr。
// 名称：getLocalIpAddr
// 地址：0x15928
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::getLocalIpAddr(std::__cxx11::string const&,
   std::__cxx11::string&) */

void __thiscall
network::NetworkManager::getLocalIpAddr(NetworkManager *this,string *param_1,string *param_2)

{
  getLocalIpAddr(this + *(int *)(*(int *)this + -0x38),param_1,param_2);
  return;
}
