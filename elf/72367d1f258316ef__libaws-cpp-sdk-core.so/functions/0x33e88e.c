// 功能：find_if 的谓词包装：调用 FUN_0033e88e 对区间执行查找，判断结果是否到达尾迭代器（未找到）。
// 名称：FUN_0033e88e
// 地址：0x33e88e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033e88e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0033e8b4(param_4);
  uVar1 = FUN_0033e8d8(param_1,param_2);
  return uVar1;
}
