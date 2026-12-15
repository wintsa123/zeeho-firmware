// 功能：返回表达式 (EVP_CIPHER *)&DAT_001ca758 的值。
// 名称：EVP_camellia_192_cbc
// 地址：0x10753c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_camellia_192_cbc(void)

{
  return (EVP_CIPHER *)&DAT_001ca758;
}
