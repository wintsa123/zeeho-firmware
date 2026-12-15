// 功能：将调用转发给外部函数 realloc，用于调整已分配内存的大小。
// 名称：realloc
// 地址：0x4cc04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}
