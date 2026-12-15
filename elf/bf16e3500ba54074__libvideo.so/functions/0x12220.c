// 功能：通过过程链接表转发对 libxosal.so::XOSAL::Mutex::lock 的调用。
// 名称：lock
// 地址：0x12220
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Mutex::lock(void)

{
  lock();
  return;
}
