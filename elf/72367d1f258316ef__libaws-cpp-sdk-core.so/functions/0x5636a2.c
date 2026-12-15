// 功能：返回两个无符号数中的较大值。
// 名称：FUN_005636a2
// 地址：0x5636a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_005636a2(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return param_1;
}
