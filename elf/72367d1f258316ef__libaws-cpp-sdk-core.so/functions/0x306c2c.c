// 功能：通过过程链接表转发对 EVP_aes_256_cbc 的调用。
// 名称：EVP_aes_256_cbc
// 地址：0x306c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_256_cbc(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_256_cbc();
  return pEVar1;
}
