// 功能：通过过程链接表转发对 socket_close 的调用。
// 名称：socket_close
// 地址：0x16f04
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket_close(int __fd)

{
  int iVar1;

  iVar1 = socket_close(__fd);
  return iVar1;
}
