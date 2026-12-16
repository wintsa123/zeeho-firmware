// 功能：通过过程链接表转发对 nice 的调用。
// 名称：nice
// 地址：0x14790
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nice(int __inc)

{
  int iVar1;

  iVar1 = nice(__inc);
  return iVar1;
}
