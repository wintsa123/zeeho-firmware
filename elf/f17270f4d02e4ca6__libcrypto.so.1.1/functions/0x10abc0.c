// 功能：将调用转交给 CRYPTO_zalloc。
// 名称：EVP_ENCODE_CTX_new
// 地址：0x10abc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_ENCODE_CTX_new(void)

{
  CRYPTO_zalloc(0x60,"crypto/evp/encode.c",0x81);
  return;
}
