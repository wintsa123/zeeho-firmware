// 功能：通过过程链接表转发对 strsep 的调用。
// 名称：strsep
// 地址：0x15234
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;

  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}
