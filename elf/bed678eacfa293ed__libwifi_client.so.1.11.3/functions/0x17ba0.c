// 功能：WifiManager：禁用 WifiP2p。
// 名称：disableWifiP2p
// 地址：0x17ba0
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::disableWifiP2p(std::__cxx11::string const&) */

void __thiscall network::WifiManager::disableWifiP2p(WifiManager *this,string *param_1)

{
  disableWifiP2p((string *)(this + *(int *)(*(int *)this + -0x20)));
  return;
}
