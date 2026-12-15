// 功能：实现 CMAC_CTX_cleanup：清理、释放相关资源或注销对象；调用 EVP_CIPHER_CTX_reset、OPENSSL_cleanse，读写参数对象字段。
// 名称：CMAC_CTX_cleanup
// 地址：0x9ab28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CMAC_CTX_cleanup(CMAC_CTX *ctx)

{
  EVP_CIPHER_CTX_reset(*(undefined4 *)ctx);
  OPENSSL_cleanse(ctx + 0x44,0x20);
  OPENSSL_cleanse(ctx + 4,0x20);
  OPENSSL_cleanse(ctx + 0x24,0x20);
  OPENSSL_cleanse(ctx + 100,0x20);
  *(undefined4 *)(ctx + 0x84) = 0xffffffff;
  return;
}
