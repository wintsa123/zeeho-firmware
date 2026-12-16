// 功能：通过过程链接表转发对 gethostbyname 的调用。
// 名称：gethostbyname
// 地址：0x421833f0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;

  phVar1 = gethostbyname(__name);
  return phVar1;
}
