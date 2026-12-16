// 功能：WifiManager：清除 SupplicantApConfig。
// 名称：clearSupplicantApConfig
// 地址：0x18818
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::clearSupplicantApConfig() */

void __thiscall network::WifiManager::clearSupplicantApConfig(WifiManager *this)

{
  clearSupplicantApConfig(this + *(int *)(*(int *)this + -0x14));
  return;
}
