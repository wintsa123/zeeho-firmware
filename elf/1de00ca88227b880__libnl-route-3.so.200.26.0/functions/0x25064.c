// 功能：通过过程链接表转发对 ferror 的调用。
// 名称：ferror
// 地址：0x25064
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ferror(FILE *__stream)

{
  int iVar1;

  iVar1 = ferror(__stream);
  return iVar1;
}
