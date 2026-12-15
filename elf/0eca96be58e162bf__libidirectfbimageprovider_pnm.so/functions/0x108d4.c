// 功能：通过过程链接表转发对 strtol 的调用。
// 名称：strtol
// 地址：0x108d4
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}
