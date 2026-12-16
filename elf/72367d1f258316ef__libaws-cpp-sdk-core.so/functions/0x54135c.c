// 功能：调用 EVP_aes_128_cbc_hmac_sha256 并返回其结果。
// 名称：FUN_0054135c
// 地址：0x54135c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054135c(void)

{
  undefined4 uVar1;

  uVar1 = EVP_aes_128_cbc_hmac_sha256();
  return uVar1;
}
