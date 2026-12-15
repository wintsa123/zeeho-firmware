// 功能：通过过程链接表转发对 pthread_getschedparam 的调用。
// 名称：pthread_getschedparam
// 地址：0x15648
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;

  iVar1 = pthread_getschedparam(__target_thread,__policy,__param);
  return iVar1;
}
