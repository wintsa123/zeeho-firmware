// 功能：通过过程链接表转发对 pthread_rwlock_unlock 的调用。
// 名称：pthread_rwlock_unlock
// 地址：0x2f57a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;

  iVar1 = pthread_rwlock_unlock(__rwlock);
  return iVar1;
}
