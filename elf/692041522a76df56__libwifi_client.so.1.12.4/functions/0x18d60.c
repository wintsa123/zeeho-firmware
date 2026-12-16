// 功能：WifiManager：启用 WifiP2p。
// 名称：enableWifiP2p
// 地址：0x18d60
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::enableWifiP2p(std::__cxx11::string const&) */

void __thiscall network::WifiManager::enableWifiP2p(WifiManager *this,string *param_1)

{
  enableWifiP2p((string *)(this + *(int *)(*(int *)this + -0x2c)));
  return;
}
