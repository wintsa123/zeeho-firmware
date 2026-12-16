// 功能：调用 close 并返回其结果。
// 名称：FS_Close
// 地址：0x1f474
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FS_Close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
