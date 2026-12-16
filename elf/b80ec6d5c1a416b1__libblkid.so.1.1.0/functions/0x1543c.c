// 功能：通过过程链接表转发对 posix_fadvise64 的调用。
// 名称：posix_fadvise64
// 地址：0x1543c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_fadvise64(int __fd,__off64_t __offset,__off64_t __len,int __advise)

{
  int iVar1;

  iVar1 = posix_fadvise64(__fd,__offset,__len,__advise);
  return iVar1;
}
