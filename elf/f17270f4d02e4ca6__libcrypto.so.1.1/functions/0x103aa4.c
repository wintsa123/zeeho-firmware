// 功能：将调用转交给 CRYPTO_zalloc。
// 名称：EVP_MD_CTX_new
// 地址：0x103aa4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_new(void)

{
  CRYPTO_zalloc(0x18,"crypto/evp/digest.c",0x33);
  return;
}
