// 功能：调用 close 并返回其结果。
// 名称：socket_close
// 地址：0x17b34
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket_close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
