// 功能：通过过程链接表转发对 pthread_once 的调用。
// 名称：pthread_once
// 地址：0x414ce820
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;

  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}
