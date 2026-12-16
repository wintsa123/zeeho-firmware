// 功能：通过过程链接表转发对 cs_malloc 的调用。
// 名称：cs_malloc
// 地址：0x11360
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * cs_malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = cs_malloc(__size);
  return pvVar1;
}
