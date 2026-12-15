// 功能：通过过程链接表转发对 getsockname 的调用。
// 名称：getsockname
// 地址：0x42015ba8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;

  iVar1 = getsockname(__fd,__addr,__len);
  return iVar1;
}
