// 功能：通过过程链接表转发对 grantpt 的调用。
// 名称：grantpt
// 地址：0x1094c
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int grantpt(int __fd)

{
  int iVar1;

  iVar1 = grantpt(__fd);
  return iVar1;
}
