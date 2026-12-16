// 功能：NetworkManager：启用 NetDevice。
// 名称：enableNetDevice
// 地址：0x15398
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::enableNetDevice(std::__cxx11::string const&) */

void __thiscall network::NetworkManager::enableNetDevice(NetworkManager *this,string *param_1)

{
  enableNetDevice((string *)(this + *(int *)(*(int *)this + -0x24)));
  return;
}
