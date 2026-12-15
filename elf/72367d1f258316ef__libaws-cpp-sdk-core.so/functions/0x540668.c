// 功能：检查 AES-256-CBC 实现是否可用：EVP_aes_256_cbc 非空；入参 无显式参数，返回布尔判断结果。
// 名称：FUN_00540668
// 地址：0x540668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00540668(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_256_cbc();
  return pEVar1 != (EVP_CIPHER *)0x0;
}
