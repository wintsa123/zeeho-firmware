// 功能：通过过程链接表转发对 fstatfs 的调用。
// 名称：fstatfs
// 地址：0x414cf874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fstatfs(int __fildes,statfs *__buf)

{
  int iVar1;

  iVar1 = fstatfs(__fildes,__buf);
  return iVar1;
}
