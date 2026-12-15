// 功能：通过过程链接表转发对 XOSAL::RemoteCall::initCheck 的调用。
// 名称：initCheck
// 地址：0x12208
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::RemoteCall::initCheck(void)

{
  initCheck();
  return;
}
