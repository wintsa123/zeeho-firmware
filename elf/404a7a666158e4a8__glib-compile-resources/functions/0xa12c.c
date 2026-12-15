// 功能：通过过程链接表转发对 fprintf 的调用。
// 名称：fprintf
// 地址：0xa12c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;

  iVar1 = fprintf(__stream,__format);
  return iVar1;
}
