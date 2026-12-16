// 功能：通过过程链接表转发对 get_myaddress 的调用。
// 名称：get_myaddress
// 地址：0x12df0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void get_myaddress(sockaddr_in *param_1)

{
  get_myaddress(param_1);
  return;
}
