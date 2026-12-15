// 功能：通过过程链接表转发对 pthread_cancel 的调用。
// 名称：pthread_cancel
// 地址：0x1e870
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;

  iVar1 = pthread_cancel(__th);
  return iVar1;
}
