// 功能：通过过程链接表转发对 pthread_getname_np 的调用。
// 名称：pthread_getname_np
// 地址：0x2ea760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getname_np(pthread_t __target_thread,char *__buf,size_t __buflen)

{
  int iVar1;

  iVar1 = pthread_getname_np(__target_thread,__buf,__buflen);
  return iVar1;
}
