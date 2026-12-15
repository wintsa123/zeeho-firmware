// 功能：释放 EVP 密码上下文：*param_1 非空时调用 EVP_CIPHER_CTX_free 并把槽位置 0，返回 0。
// 名称：FUN_00502680
// 地址：0x502680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00502680(int *param_1)

{
  if (*param_1 != 0) {
    EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
