// 功能：将调用转交给 idevice_connection_disable_bypass_ssl。
// 名称：idevice_connection_disable_ssl
// 地址：0x182cc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void idevice_connection_disable_ssl(undefined4 param_1)

{
  idevice_connection_disable_bypass_ssl(param_1,0);
  return;
}
