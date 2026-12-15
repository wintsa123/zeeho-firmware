// 功能：调用 EVP_aes_128_cbc_hmac_sha1 并返回其结果。
// 名称：FUN_00541340
// 地址：0x541340
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * FUN_00541340(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_128_cbc_hmac_sha1();
  return pEVar1;
}
