// 功能：通过过程链接表转发对 pthread_rwlock_wrlock 的调用。
// 名称：pthread_rwlock_wrlock
// 地址：0x41c97378
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;

  iVar1 = pthread_rwlock_wrlock(__rwlock);
  return iVar1;
}
