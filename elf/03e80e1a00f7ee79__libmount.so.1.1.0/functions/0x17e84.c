// 功能：通过过程链接表转发对 fstatfs64 的调用。
// 名称：fstatfs64
// 地址：0x17e84
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fstatfs64(int __fildes,statfs64 *__buf)

{
  int iVar1;

  iVar1 = fstatfs64(__fildes,__buf);
  return iVar1;
}
