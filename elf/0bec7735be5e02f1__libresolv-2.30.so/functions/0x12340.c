// 功能：通过过程链接表转发对 putc 的调用。
// 名称：putc
// 地址：0x12340
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
  int iVar1;

  iVar1 = putc(__c,__stream);
  return iVar1;
}
