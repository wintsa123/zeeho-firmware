// 功能：返回表达式 (EVP_CIPHER *)&DAT_001cad08 的值。
// 名称：EVP_rc2_cfb64
// 地址：0x109e20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_rc2_cfb64(void)

{
  return (EVP_CIPHER *)&DAT_001cad08;
}
