// 功能：WifiManager：设置 MiraCastPort。
// 名称：setMiraCastPort
// 地址：0x18b5c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::setMiraCastPort(int) */

void __thiscall network::WifiManager::setMiraCastPort(WifiManager *this,int param_1)

{
  setMiraCastPort(this + *(int *)(*(int *)this + -0x24),param_1);
  return;
}
