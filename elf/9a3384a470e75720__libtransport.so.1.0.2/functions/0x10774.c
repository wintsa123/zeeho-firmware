// 功能：通过过程链接表转发对 malloc 的调用。
// 名称：malloc
// 地址：0x10774
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}
