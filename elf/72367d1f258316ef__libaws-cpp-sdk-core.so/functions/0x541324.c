// 功能：s2nCBC 密码 AES 初始化；入参 param_1，主要调用 EVP_CIPHER_CTX_reset，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00541324
// 地址：0x541324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00541324(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
