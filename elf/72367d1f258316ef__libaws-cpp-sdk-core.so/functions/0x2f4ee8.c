// 功能：通过过程链接表转发对 pthread_mutex_trylock 的调用。
// 名称：pthread_mutex_trylock
// 地址：0x2f4ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(__mutex);
  return iVar1;
}
