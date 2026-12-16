// 功能：通过过程链接表转发对 mbedtls_pk_free 的调用。
// 名称：mbedtls_pk_free
// 地址：0x19ed8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_pk_free(void)

{
  mbedtls_pk_free();
  return;
}
