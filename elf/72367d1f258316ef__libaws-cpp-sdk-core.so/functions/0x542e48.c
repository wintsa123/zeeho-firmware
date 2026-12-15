// 功能：清理 RC4 上下文：调用 EVP_CIPHER_CTX_reset 并返回 0；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00542e48
// 地址：0x542e48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00542e48(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
