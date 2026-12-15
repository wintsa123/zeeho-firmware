// 功能：调用 pthread_once 并返回其结果。
// 名称：thread_once
// 地址：0x1909a
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int thread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;

  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}
