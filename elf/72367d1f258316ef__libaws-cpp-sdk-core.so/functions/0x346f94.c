// 功能：字符判定辅助：返回 true 表示给定字符是数字 '0'-'9' 或符号 '+'/'-'，用于数值字符串校验。
// 名称：FUN_00346f94
// 地址：0x346f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00346f94(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;

  if (((param_2 - 0x30 < 10) || (param_2 == 0x2b)) || (param_2 == 0x2d)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
