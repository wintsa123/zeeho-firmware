// 功能：返回表达式 (EVP_CIPHER *)&DAT_001c9fd4 的值。
// 名称：EVP_aes_256_gcm
// 地址：0x105a24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_256_gcm(void)

{
  return (EVP_CIPHER *)&DAT_001c9fd4;
}
