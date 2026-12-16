// 功能：释放互斥锁。
// 名称：pthread_mutex_unlock
// 地址：0x420f8bec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = FUN_420f8af8(__mutex,1);
  return iVar1;
}
