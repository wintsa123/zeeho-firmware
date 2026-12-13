// 功能：通过过程链接表转发对 pthread_setschedparam 的调用。
// 名称：pthread_setschedparam
// 地址：0x41f96488
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;

  iVar1 = pthread_setschedparam(__target_thread,__policy,__param);
  return iVar1;
}
