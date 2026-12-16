// 功能：WifiManager：设置 SupplicantApConfig。
// 名称：setSupplicantApConfig
// 地址：0x17874
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setSupplicantApConfig(network::SupplicantApConfig) */

void __thiscall network::WifiManager::setSupplicantApConfig(WifiManager *this)

{
  setSupplicantApConfig(this + *(int *)(*(int *)this + -0x18));
  return;
}
