// 功能：通过过程链接表转发对 pthread_cond_broadcast 的调用。
// 名称：pthread_cond_broadcast
// 地址：0x30e48
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;

  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}
