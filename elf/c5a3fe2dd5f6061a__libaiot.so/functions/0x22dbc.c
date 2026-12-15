// 功能：实现 mbedtls_entropy_free：清理、释放相关资源或注销对象；调用 mbedtls_sha512_free、mbedtls_platform_zeroize，读写参数对象字段。
// 名称：mbedtls_entropy_free
// 地址：0x22dbc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_entropy_free(undefined4 *param_1)

{
  mbedtls_sha512_free(param_1 + 2);
  param_1[0x38] = 0;
  mbedtls_platform_zeroize(param_1 + 0x39,400);
  *param_1 = 0;
  return;
}
