// 功能：通过过程链接表转发对 pthread_cancel 的调用。
// 名称：pthread_cancel
// 地址：0x414d07c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;

  iVar1 = pthread_cancel(__th);
  return iVar1;
}
