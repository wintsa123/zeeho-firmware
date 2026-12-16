// 功能：通过过程链接表转发对 EVP_aes_128_gcm 的调用。
// 名称：EVP_aes_128_gcm
// 地址：0x21cd8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_128_gcm(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_128_gcm();
  return pEVar1;
}
