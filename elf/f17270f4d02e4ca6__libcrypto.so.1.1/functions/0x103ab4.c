// 功能：实现 EVP_MD_CTX_free：清理、释放相关资源或注销对象；调用 EVP_MD_CTX_reset、CRYPTO_free。
// 名称：EVP_MD_CTX_free
// 地址：0x103ab4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_free(void *param_1)

{
  EVP_MD_CTX_reset();
  CRYPTO_free(param_1);
  return;
}
