// 功能：通过过程链接表转发对 strtok 的调用。
// 名称：strtok
// 地址：0x11204
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;

  pcVar1 = strtok(__s,__delim);
  return pcVar1;
}
