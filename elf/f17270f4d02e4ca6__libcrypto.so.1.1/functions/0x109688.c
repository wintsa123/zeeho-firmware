// 功能：返回表达式 (EVP_CIPHER *)&DAT_001caa98 的值。
// 名称：EVP_des_ede_cfb64
// 地址：0x109688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_des_ede_cfb64(void)

{
  return (EVP_CIPHER *)&DAT_001caa98;
}
