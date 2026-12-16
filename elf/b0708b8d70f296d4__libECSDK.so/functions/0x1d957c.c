// 功能：实现 X509_CRL_METHOD_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：X509_CRL_METHOD_free
// 地址：0x1d957c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CRL_METHOD_free(int *param_1)

{
  if (*param_1 << 0x1f < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
