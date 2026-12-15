// 功能：通过过程链接表转发对 pthread_cond_signal 的调用。
// 名称：pthread_cond_signal
// 地址：0x1e1b0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;

  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}
