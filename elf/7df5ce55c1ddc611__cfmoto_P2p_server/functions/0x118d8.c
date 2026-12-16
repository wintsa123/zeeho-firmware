// 功能：通过过程链接表转发对 putchar 的调用。
// 名称：putchar
// 地址：0x118d8
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;

  iVar1 = putchar(__c);
  return iVar1;
}
