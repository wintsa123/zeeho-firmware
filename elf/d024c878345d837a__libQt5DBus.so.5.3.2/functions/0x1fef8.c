// 功能：通过过程链接表转发对 QSemaphore::acquire 的调用。
// 名称：acquire
// 地址：0x1fef8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSemaphore::acquire(int param_1)

{
  acquire(param_1);
  return;
}
