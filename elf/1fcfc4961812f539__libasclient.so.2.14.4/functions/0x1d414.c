// 功能：通过过程链接表转发对 feof 的调用。
// 名称：feof
// 地址：0x1d414
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;

  iVar1 = feof(__stream);
  return iVar1;
}
