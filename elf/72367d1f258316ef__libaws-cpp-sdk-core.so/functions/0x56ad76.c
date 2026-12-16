// 功能：返回两个 32 位无符号数的较小值：若第二参数不大于第一参数则取第二参数。
// 名称：FUN_0056ad76
// 地址：0x56ad76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0056ad76(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
