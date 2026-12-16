// 功能：通过过程链接表转发对 FS_Close 的调用。
// 名称：FS_Close
// 地址：0x170d4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FS_Close(int __fd)

{
  int iVar1;

  iVar1 = FS_Close(__fd);
  return iVar1;
}
