// 功能：通过过程链接表转发对 raise 的调用。
// 名称：raise
// 地址：0x10df0
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}
