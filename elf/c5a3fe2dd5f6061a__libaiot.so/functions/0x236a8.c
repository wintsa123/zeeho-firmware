// 功能：实现 mbedtls_calloc：处理相关业务逻辑；操作全局量 DAT_000536a4，返回处理结果。
// 名称：mbedtls_calloc
// 地址：0x236a8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mbedtls_calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = (void *)(*DAT_000536a4)(__nmemb);
  return pvVar1;
}
