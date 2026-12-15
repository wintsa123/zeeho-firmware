// 功能：通过过程链接表转发对 dirfd 的调用。
// 名称：dirfd
// 地址：0x42015bc0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dirfd(DIR *__dirp)

{
  int iVar1;

  iVar1 = dirfd(__dirp);
  return iVar1;
}
