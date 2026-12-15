// 功能：释放 EC 密钥对象：参数槽和内部 EC_KEY 指针均非空时调用 EC_KEY_free。
// 名称：FUN_00506fe4
// 地址：0x506fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00506fe4(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EC_KEY_free((EC_KEY *)*param_1);
  }
  return;
}
