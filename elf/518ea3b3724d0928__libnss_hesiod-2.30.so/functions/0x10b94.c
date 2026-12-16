// 功能：通过过程链接表转发对 realloc 的调用。
// 名称：realloc
// 地址：0x10b94
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}
