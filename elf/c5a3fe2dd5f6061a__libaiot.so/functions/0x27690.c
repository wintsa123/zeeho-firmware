// 功能：实现 mbedtls_ssl_transform_free：转换、编码或序列化数据；调用 mbedtls_cipher_free、mbedtls_md_free、mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_transform_free
// 地址：0x27690
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_transform_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_cipher_free(param_1 + 0x50);
  mbedtls_cipher_free(param_1 + 0x90);
  mbedtls_md_free(param_1 + 0x38);
  mbedtls_md_free(param_1 + 0x44);
  mbedtls_platform_zeroize(param_1,0xd0);
  return;
}
