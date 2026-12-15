// 功能：通过过程链接表转发对 memmem 的调用。
// 名称：memmem
// 地址：0x11b30
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmem(void *__haystack,size_t __haystacklen,void *__needle,size_t __needlelen)

{
  void *pvVar1;

  pvVar1 = memmem(__haystack,__haystacklen,__needle,__needlelen);
  return pvVar1;
}
