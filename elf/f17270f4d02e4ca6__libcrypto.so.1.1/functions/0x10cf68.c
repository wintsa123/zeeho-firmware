// 功能：返回表达式 (EVP_MD *)&DAT_001cb708 的值。
// 名称：EVP_sha256
// 地址：0x10cf68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_sha256(void)

{
  return (EVP_MD *)&DAT_001cb708;
}
