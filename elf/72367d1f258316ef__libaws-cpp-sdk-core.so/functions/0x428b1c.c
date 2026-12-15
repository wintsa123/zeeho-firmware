// 功能：32 位无符号饱和减法：仅当 param_1 大于 param_2 时返回差值，否则返回 0
// 名称：FUN_00428b1c
// 地址：0x428b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00428b1c(uint param_1,uint param_2)

{
  int iVar1;

  if (param_2 < param_1) {
    iVar1 = param_1 - param_2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
