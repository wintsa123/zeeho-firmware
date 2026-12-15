// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_sha256_update_ret、mbedtls_sha512_update_ret，读写参数对象字段。
// 名称：FUN_000264ca
// 地址：0x264ca
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000264ca(int param_1,undefined4 param_2,undefined4 param_3)

{
  mbedtls_sha256_update_ret(*(int *)(param_1 + 0x30) + 0xa0);
  mbedtls_sha512_update_ret(*(int *)(param_1 + 0x30) + 0x110,param_2,param_3);
  return;
}
