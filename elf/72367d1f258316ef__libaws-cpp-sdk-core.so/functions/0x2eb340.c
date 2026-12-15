// 功能：通过过程链接表转发对 EVP_des_ede3_cbc 的调用。
// 名称：EVP_des_ede3_cbc
// 地址：0x2eb340
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_des_ede3_cbc(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_des_ede3_cbc();
  return pEVar1;
}
