// 功能：通过过程链接表转发对 EVP_enc_null 的调用。
// 名称：EVP_enc_null
// 地址：0x216ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_enc_null(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_enc_null();
  return pEVar1;
}
