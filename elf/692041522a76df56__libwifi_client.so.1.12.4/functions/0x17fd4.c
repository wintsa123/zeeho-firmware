// 功能：WifiManager：禁用 WifiAp。
// 名称：disableWifiAp
// 地址：0x17fd4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::disableWifiAp(std::__cxx11::string const&) */

void __thiscall network::WifiManager::disableWifiAp(WifiManager *this,string *param_1)

{
  disableWifiAp((string *)(this + *(int *)(*(int *)this + -0x24)));
  return;
}
