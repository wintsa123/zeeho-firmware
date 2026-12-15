// 功能：通过过程链接表转发对 fflush 的调用。
// 名称：fflush
// 地址：0x117e8
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;

  iVar1 = fflush(__stream);
  return iVar1;
}
