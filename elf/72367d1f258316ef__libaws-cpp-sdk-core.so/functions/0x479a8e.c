// 功能：EC_KEY_free 包装，释放 EC 密钥对象
// 名称：FUN_00479a8e
// 地址：0x479a8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00479a8e(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EC_KEY_free((EC_KEY *)*param_1);
  }
  return;
}
