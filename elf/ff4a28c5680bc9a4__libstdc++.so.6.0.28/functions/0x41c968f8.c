// 功能：通过过程链接表转发对 ungetc 的调用。
// 名称：ungetc
// 地址：0x41c968f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ungetc(int __c,FILE *__stream)

{
  int iVar1;

  iVar1 = ungetc(__c,__stream);
  return iVar1;
}
