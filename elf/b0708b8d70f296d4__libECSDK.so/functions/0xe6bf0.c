// 功能：通过过程链接表转发对 send_packet 的调用。
// 名称：send_packet
// 地址：0xe6bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void send_packet(void)

{
  send_packet();
  return;
}
