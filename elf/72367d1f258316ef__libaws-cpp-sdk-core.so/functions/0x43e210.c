// 功能：返回两个无符号整数中较小的一个
// 名称：FUN_0043e210
// 地址：0x43e210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0043e210(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
