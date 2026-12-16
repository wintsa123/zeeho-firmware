// 功能：返回表达式 (EVP_CIPHER *)&DAT_00320a00 的值。
// 名称：EVP_des_ede3
// 地址：0x222a14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_des_ede3(void)

{
  return (EVP_CIPHER *)&DAT_00320a00;
}
