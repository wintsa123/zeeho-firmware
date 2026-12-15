// 功能：通过过程链接表转发对 fgetpos 的调用。
// 名称：fgetpos
// 地址：0x10b50
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fgetpos(FILE *__stream,fpos_t *__pos)

{
  int iVar1;

  iVar1 = fgetpos(__stream,__pos);
  return iVar1;
}
