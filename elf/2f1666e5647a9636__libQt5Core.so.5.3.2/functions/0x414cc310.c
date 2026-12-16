// 功能：通过过程链接表转发对 ffs 的调用。
// 名称：ffs
// 地址：0x414cc310
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ffs(int __i)

{
  int iVar1;

  iVar1 = ffs(__i);
  return iVar1;
}
