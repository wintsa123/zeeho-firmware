// 功能：通过过程链接表转发对 pthread_create 的调用。
// 名称：pthread_create
// 地址：0x13508
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;

  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}
