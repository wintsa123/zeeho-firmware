// 功能：调用 free 释放堆内存。
// 名称：svc_exit
// 地址：0x41e279a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void svc_exit(void)

{
  pollfd **pppVar1;
  int *piVar2;

  pppVar1 = __rpc_thread_svc_pollfd();
  free(*pppVar1);
  *pppVar1 = (pollfd *)0x0;
  piVar2 = __rpc_thread_svc_max_pollfd();
  *piVar2 = 0;
  return;
}
