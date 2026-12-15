// 功能：通过过程链接表转发对 XOSAL::Mutex::unlock 的调用。
// 名称：unlock
// 地址：0x13050
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Mutex::unlock(void)

{
  unlock();
  return;
}
