// 功能：通过过程链接表转发对 QSemaphore::release 的调用。
// 名称：release
// 地址：0x11824
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSemaphore::release(int param_1)

{
  release(param_1);
  return;
}
