// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_new 的调用。
// 名称：EVP_CIPHER_CTX_new
// 地址：0x16bed8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER_CTX * EVP_CIPHER_CTX_new(void)

{
  EVP_CIPHER_CTX *pEVar1;

  pEVar1 = EVP_CIPHER_CTX_new();
  return pEVar1;
}
