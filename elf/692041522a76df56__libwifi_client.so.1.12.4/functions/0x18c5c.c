// 功能：WifiManager：设置 MiraCastDeviceType。
// 名称：setMiraCastDeviceType
// 地址：0x18c5c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setMiraCastDeviceType(int) */

void __thiscall network::WifiManager::setMiraCastDeviceType(WifiManager *this,int param_1)

{
  setMiraCastDeviceType(this + *(int *)(*(int *)this + -0x28),param_1);
  return;
}
