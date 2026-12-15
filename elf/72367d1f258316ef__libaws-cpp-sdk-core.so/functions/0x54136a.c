// 功能：调用 EVP_aes_256_cbc_hmac_sha256 并返回其结果。
// 名称：FUN_0054136a
// 地址：0x54136a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054136a(void)

{
  undefined4 uVar1;

  uVar1 = EVP_aes_256_cbc_hmac_sha256();
  return uVar1;
}
