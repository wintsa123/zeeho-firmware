// 功能：将调用转交给 getNetDeviceInfo。
// 名称：getNetDeviceInfo
// 地址：0x157fc
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::getNetDeviceInfo(int, std::__cxx11::string&,
   std::__cxx11::string&) */

void __thiscall
network::NetworkManager::getNetDeviceInfo
          (NetworkManager *this,int param_1,string *param_2,string *param_3)

{
  getNetDeviceInfo(this + *(int *)(*(int *)this + -0x30),param_1,param_2,param_3);
  return;
}
