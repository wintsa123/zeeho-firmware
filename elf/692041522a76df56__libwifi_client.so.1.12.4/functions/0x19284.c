// 功能：WifiManager：停止 P2pListen。
// 名称：stopP2pListen
// 地址：0x19284
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::stopP2pListen(std::__cxx11::string const&) */

void __thiscall network::WifiManager::stopP2pListen(WifiManager *this,string *param_1)

{
  stopP2pListen((string *)(this + *(int *)(*(int *)this + -0x40)));
  return;
}
