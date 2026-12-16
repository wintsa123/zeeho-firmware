// 功能：实现 mbedtls_pem_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize、mbedtls_free，根据条件分支处理。
// 名称：mbedtls_pem_free
// 地址：0x2c1f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_pem_free(int *param_1)

{
  if (*param_1 != 0) {
    mbedtls_platform_zeroize(*param_1,param_1[1]);
  }
  mbedtls_free((void *)*param_1);
  mbedtls_free((void *)param_1[2]);
  mbedtls_platform_zeroize(param_1,0xc);
  return;
}
