// 功能：返回表达式 *(int *)(param_1 + 0x30) == 0 的值。
// 名称：FUN_001d43fe
// 地址：0x1d43fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d43fe(int param_1)

{
  return *(int *)(param_1 + 0x30) == 0;
}
