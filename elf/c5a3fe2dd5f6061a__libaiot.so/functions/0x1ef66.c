// 功能：实现 mbedtls_asn1_free_named_data：清理、释放相关资源或注销对象；调用 mbedtls_free、mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_asn1_free_named_data
// 地址：0x1ef66
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_asn1_free_named_data(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_free(*(void **)(param_1 + 8));
  mbedtls_free(*(void **)(param_1 + 0x14));
  mbedtls_platform_zeroize(param_1,0x20);
  return;
}
