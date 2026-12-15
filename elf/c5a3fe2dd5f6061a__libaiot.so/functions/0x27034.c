// 功能：实现 mbedtls_ssl_reset_checksum：清理、释放相关资源或注销对象；调用 mbedtls_sha256_starts_ret、mbedtls_sha512_starts_ret，读写参数对象字段。
// 名称：mbedtls_ssl_reset_checksum
// 地址：0x27034
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_reset_checksum(int param_1)

{
  mbedtls_sha256_starts_ret(*(int *)(param_1 + 0x30) + 0xa0,0);
  mbedtls_sha512_starts_ret(*(int *)(param_1 + 0x30) + 0x110,1);
  return;
}
