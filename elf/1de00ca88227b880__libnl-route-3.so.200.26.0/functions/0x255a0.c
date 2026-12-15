// 功能：通过过程链接表转发对 strtok_r 的调用。
// 名称：strtok_r
// 地址：0x255a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;

  pcVar1 = strtok_r(__s,__delim,__save_ptr);
  return pcVar1;
}
