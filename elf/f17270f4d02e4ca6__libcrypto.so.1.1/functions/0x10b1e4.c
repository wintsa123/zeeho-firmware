// 功能：实现 EVP_CIPHER_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc，使用字符串 "crypto/evp/evp_enc.c"，返回处理结果。
// 名称：EVP_CIPHER_CTX_new
// 地址：0x10b1e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER_CTX * EVP_CIPHER_CTX_new(void)

{
  EVP_CIPHER_CTX *pEVar1;

  pEVar1 = (EVP_CIPHER_CTX *)CRYPTO_zalloc(0x8c,"crypto/evp/evp_enc.c",0x2a);
  return pEVar1;
}
