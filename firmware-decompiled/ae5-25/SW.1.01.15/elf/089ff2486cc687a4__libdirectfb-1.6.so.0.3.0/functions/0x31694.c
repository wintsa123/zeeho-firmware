// 功能：通过过程链接表转发对 posix_memalign 的调用。
// 名称：posix_memalign
// 地址：0x31694
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;

  iVar1 = posix_memalign(__memptr,__alignment,__size);
  return iVar1;
}
