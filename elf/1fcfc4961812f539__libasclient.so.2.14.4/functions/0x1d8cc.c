// 功能：通过过程链接表转发对 pthread_self 的调用。
// 名称：pthread_self
// 地址：0x1d8cc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
