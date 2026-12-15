// 功能：按字节填充内存（memset）。
// 名称：mbedtls_cipher_init
// 地址：0x2c3d4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_init(void *param_1)

{
  memset(param_1,0,0x40);
  return;
}
