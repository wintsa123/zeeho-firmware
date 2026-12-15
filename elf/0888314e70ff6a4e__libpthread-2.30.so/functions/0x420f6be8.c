// 功能：调用 FUN_420f6c1c 并返回其结果。
// 名称：pthread_timedjoin_np
// 地址：0x420f6be8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_timedjoin_np(pthread_t __th,void **__thread_return,timespec *__abstime)

{
  int iVar1;

  iVar1 = FUN_420f6c1c();
  return iVar1;
}
