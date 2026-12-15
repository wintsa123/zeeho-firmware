// 功能：通过过程链接表转发对 mbedtls_calloc 的调用。
// 名称：mbedtls_calloc
// 地址：0x1a1ac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mbedtls_calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = mbedtls_calloc(__nmemb,__size);
  return pvVar1;
}
