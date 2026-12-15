// 功能：通过过程链接表转发对 pthread_attr_setstacksize 的调用。
// 名称：pthread_attr_setstacksize
// 地址：0x30ca14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;

  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}
