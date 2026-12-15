// 功能：通过过程链接表转发对 fsync 的调用。
// 名称：fsync
// 地址：0x42015368
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;

  iVar1 = fsync(__fd);
  return iVar1;
}
