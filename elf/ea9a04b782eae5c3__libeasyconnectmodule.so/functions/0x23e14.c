// 功能：通过过程链接表转发对 WifiControl::getWifiPassword 的调用。
// 名称：getWifiPassword
// 地址：0x23e14
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WifiControl::getWifiPassword(string *param_1)

{
  getWifiPassword(param_1);
  return;
}
