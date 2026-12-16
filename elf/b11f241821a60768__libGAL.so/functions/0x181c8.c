// 功能：通过过程链接表转发对 gcoOS_GetCurrentThreadID 的调用。
// 名称：gcoOS_GetCurrentThreadID
// 地址：0x181c8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t gcoOS_GetCurrentThreadID(void)

{
  pthread_t pVar1;

  pVar1 = gcoOS_GetCurrentThreadID();
  return pVar1;
}
