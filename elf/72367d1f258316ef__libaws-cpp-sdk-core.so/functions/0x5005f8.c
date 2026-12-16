// 功能：重置 AES-GCM 的 EVP_CIPHER_CTX：把 *param_1 传给 EVP_CIPHER_CTX_reset 清空上下文，返回 0。
// 名称：FUN_005005f8
// 地址：0x5005f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005005f8(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
