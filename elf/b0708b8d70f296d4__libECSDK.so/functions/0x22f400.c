// 功能：实现 CRYPTO_gcm128_release：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free，根据条件分支处理。
// 名称：CRYPTO_gcm128_release
// 地址：0x22f400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_release(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  OPENSSL_cleanse(param_1,0x178);
  CRYPTO_free(param_1);
  return;
}
