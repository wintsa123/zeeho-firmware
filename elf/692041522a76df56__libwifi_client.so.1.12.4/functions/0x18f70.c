// 功能：WifiManager：启动 P2pGroup。
// 名称：startP2pGroup
// 地址：0x18f70
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::startP2pGroup(std::__cxx11::string const&, int) */

void __thiscall network::WifiManager::startP2pGroup(WifiManager *this,string *param_1,int param_2)

{
  startP2pGroup(this + *(int *)(*(int *)this + -0x34),param_1,param_2);
  return;
}
