// 功能：实现 CMAC_CTX_cleanup：清理、释放相关资源或注销对象；调用 EVP_CIPHER_CTX_cleanup、OPENSSL_cleanse，读写参数对象字段。
// 名称：CMAC_CTX_cleanup
// 地址：0x21ba0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMAC_CTX_cleanup(CMAC_CTX *ctx)

{
  EVP_CIPHER_CTX_cleanup((EVP_CIPHER_CTX *)ctx);
  OPENSSL_cleanse(ctx + 0xcc,0x20);
  OPENSSL_cleanse(ctx + 0x8c,0x20);
  OPENSSL_cleanse(ctx + 0xac,0x20);
  OPENSSL_cleanse(ctx + 0xec,0x20);
  *(undefined4 *)(ctx + 0x10c) = 0xffffffff;
  return;
}
