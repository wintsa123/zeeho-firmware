// 功能：释放一个属性键值对：销毁名称字符串与值字符串（或游标指向的两个字符串）。
// 名称：FUN_004209a0
// 地址：0x4209a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004209a0(undefined4 *param_1)

{
  aws_string_destroy(*param_1);
  aws_string_destroy(param_1[1]);
  return;
}
