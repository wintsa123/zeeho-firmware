// 功能：通过过程链接表转发对 pthread_mutex_unlock 的调用。
// 名称：pthread_mutex_unlock
// 地址：0x12f30
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}
