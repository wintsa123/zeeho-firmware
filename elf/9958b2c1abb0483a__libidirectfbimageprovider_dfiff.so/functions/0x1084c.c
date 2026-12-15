// 功能：通过过程链接表转发对 mmap 的调用。
// 名称：mmap
// 地址：0x1084c
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}
