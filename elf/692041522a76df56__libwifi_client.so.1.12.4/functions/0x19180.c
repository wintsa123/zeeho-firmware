// 功能：WifiManager：启动 P2pListen。
// 名称：startP2pListen
// 地址：0x19180
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::startP2pListen(std::__cxx11::string const&, int) */

void __thiscall network::WifiManager::startP2pListen(WifiManager *this,string *param_1,int param_2)

{
  startP2pListen(this + *(int *)(*(int *)this + -0x3c),param_1,param_2);
  return;
}
