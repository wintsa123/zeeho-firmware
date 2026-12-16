// 功能：通过过程链接表转发对 ftruncate64 的调用。
// 名称：ftruncate64
// 地址：0x414cbf2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;

  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}
