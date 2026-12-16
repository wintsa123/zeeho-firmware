// 功能：释放堆内存：*param_1 非空时调用 CRYPTO_free 释放，不置空槽位，返回 0。
// 名称：FUN_005026ac
// 地址：0x5026ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005026ac(int *param_1)

{
  if (*param_1 != 0) {
    CRYPTO_free((void *)*param_1);
  }
  return 0;
}
