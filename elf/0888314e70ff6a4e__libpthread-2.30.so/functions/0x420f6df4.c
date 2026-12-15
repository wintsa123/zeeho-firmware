// 功能：调用 sched_yield 并返回其结果。
// 名称：pthread_yield
// 地址：0x420f6df4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_yield(void)

{
  int iVar1;

  iVar1 = sched_yield();
  return iVar1;
}
