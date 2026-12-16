// 功能：通过过程链接表转发对 __getpagesize 的调用。
// 名称：__getpagesize
// 地址：0x420f46a8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __getpagesize(void)

{
  int iVar1;

  iVar1 = __getpagesize();
  return iVar1;
}
