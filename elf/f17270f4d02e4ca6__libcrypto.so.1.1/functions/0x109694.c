// 功能：返回表达式 (EVP_CIPHER *)&DAT_001caacc 的值。
// 名称：EVP_des_ede_ofb
// 地址：0x109694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_des_ede_ofb(void)

{
  return (EVP_CIPHER *)&DAT_001caacc;
}
