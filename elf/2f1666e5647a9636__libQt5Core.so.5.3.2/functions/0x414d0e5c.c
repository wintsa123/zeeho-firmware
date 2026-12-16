// 功能：通过过程链接表转发对 isascii 的调用。
// 名称：isascii
// 地址：0x414d0e5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isascii(int __c)

{
  int iVar1;

  iVar1 = isascii(__c);
  return iVar1;
}
