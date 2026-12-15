// 功能：清理 3DES-CBC 上下文：复位 EVP_CIPHER_CTX 并返回成功；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00540634
// 地址：0x540634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00540634(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
