// 功能：通过过程链接表转发对 sscanf 的调用。
// 名称：sscanf
// 地址：0x15c68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sscanf(__s,__format);
  return iVar1;
}
