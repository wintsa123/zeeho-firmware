// 功能：通过过程链接表转发对 pthread_once 的调用。
// 名称：pthread_once
// 地址：0x11974
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;

  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}
