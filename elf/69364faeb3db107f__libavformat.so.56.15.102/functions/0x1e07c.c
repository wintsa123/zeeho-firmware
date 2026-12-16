// 功能：通过过程链接表转发对 getaddrinfo 的调用。
// 名称：getaddrinfo
// 地址：0x1e07c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  int iVar1;

  iVar1 = getaddrinfo(__name,__service,__req,__pai);
  return iVar1;
}
