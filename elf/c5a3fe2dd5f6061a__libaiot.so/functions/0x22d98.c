// 功能：调用 memset 按字节填充内存。
// 名称：mbedtls_entropy_init
// 地址：0x22d98
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_entropy_init(undefined4 *param_1)

{
  param_1[0x38] = 0;
  memset(param_1 + 0x39,0,400);
  *param_1 = 0;
  mbedtls_sha512_init(param_1 + 2);
  return;
}
