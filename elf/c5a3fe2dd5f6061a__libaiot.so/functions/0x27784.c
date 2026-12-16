// 功能：实现 mbedtls_ssl_session_free：清理、释放相关资源或注销对象；调用 mbedtls_x509_crt_free、mbedtls_free、mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_session_free
// 地址：0x27784
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_session_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    mbedtls_x509_crt_free();
    mbedtls_free(*(void **)(param_1 + 0x5c));
  }
  mbedtls_free(*(void **)(param_1 + 100));
  mbedtls_platform_zeroize(param_1,0x74);
  return;
}
