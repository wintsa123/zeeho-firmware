// 功能：通过过程链接表转发对 fdopendir 的调用。
// 名称：fdopendir
// 地址：0x18f18
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * fdopendir(int __fd)

{
  DIR *pDVar1;

  pDVar1 = fdopendir(__fd);
  return pDVar1;
}
