// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_cipher 的调用。
// 名称：EVP_CIPHER_CTX_cipher
// 地址：0x20f34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_CIPHER_CTX_cipher(EVP_CIPHER_CTX *ctx)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_CIPHER_CTX_cipher(ctx);
  return pEVar1;
}
