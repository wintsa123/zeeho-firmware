// 功能：调用 pthread_self 并返回其结果。
// 名称：gcoOS_GetCurrentThreadID
// 地址：0x370c8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t gcoOS_GetCurrentThreadID(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
