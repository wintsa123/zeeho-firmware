// 功能：CRYPTO_free 包装，释放 OpenSSL 分配的内存
// 名称：FUN_00475dda
// 地址：0x475dda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00475dda(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    CRYPTO_free((void *)*param_1);
  }
  return;
}
