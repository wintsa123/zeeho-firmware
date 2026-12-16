// 功能：调用 sigblock 并返回其结果。
// 名称：siggetmask
// 地址：0x41d97ac8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int siggetmask(void)

{
  int iVar1;

  iVar1 = sigblock(0);
  return iVar1;
}
