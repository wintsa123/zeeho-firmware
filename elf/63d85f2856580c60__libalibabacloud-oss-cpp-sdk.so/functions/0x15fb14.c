// 功能：通过过程链接表转发对 pthread_cond_timedwait 的调用。
// 名称：pthread_cond_timedwait
// 地址：0x15fb14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;

  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}
