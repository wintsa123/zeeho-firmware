// 功能：实现 EVP_CIPHER_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、EVP_CIPHER_CTX_init，使用字符串 "evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_CTX_new
// 地址：0x1d25b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER_CTX * EVP_CIPHER_CTX_new(void)

{
  EVP_CIPHER_CTX *a;

  a = CRYPTO_malloc(0x8c,"evp_enc.c",0x58);
  if (a != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_init(a);
  }
  return a;
}
