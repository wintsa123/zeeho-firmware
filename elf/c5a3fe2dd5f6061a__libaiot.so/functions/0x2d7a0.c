// 功能：按字节填充内存（memset）。
// 名称：mbedtls_x509_crt_init
// 地址：0x2d7a0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_x509_crt_init(void *param_1)

{
  memset(param_1,0,0x138);
  return;
}
