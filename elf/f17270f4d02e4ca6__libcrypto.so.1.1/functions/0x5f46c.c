// 功能：通过过程链接表转发对 madvise 的调用。
// 名称：madvise
// 地址：0x5f46c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;

  iVar1 = madvise(__addr,__len,__advice);
  return iVar1;
}
