// 功能：返回表达式 (EVP_CIPHER *)&DAT_001d88ec 的值。
// 名称：EVP_idea_ofb
// 地址：0x1099d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_idea_ofb(void)

{
  return (EVP_CIPHER *)&DAT_001d88ec;
}
