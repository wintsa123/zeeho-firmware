// 功能：通过过程链接表转发对 mbedtls_free 的调用。
// 名称：mbedtls_free
// 地址：0x19684
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mbedtls_free(void *__ptr)

{
  mbedtls_free(__ptr);
  return;
}
