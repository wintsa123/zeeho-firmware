// 功能：返回两个 32 位无符号数中的较小值
// 名称：FUN_004449d6
// 地址：0x4449d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004449d6(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
