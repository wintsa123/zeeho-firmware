// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_calloc、mbedtls_aes_init，根据条件分支处理，返回处理结果。
// 名称：FUN_000314ae
// 地址：0x314ae
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * FUN_000314ae(void)

{
  void *pvVar1;

  pvVar1 = mbedtls_calloc(1,0x118);
  if (pvVar1 != (void *)0x0) {
    mbedtls_aes_init();
  }
  return pvVar1;
}
