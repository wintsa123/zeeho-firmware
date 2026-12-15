// 功能：在标签区间上以 find_if 查找不合法标签：若遍历未提前命中（迭代器相等）则返回 true，表示整段均合法。
// 名称：FUN_0033e834
// 地址：0x33e834
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0033e834(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = FUN_0033e85a(param_1,param_2,param_4);
  return bVar1 ^ 1;
}
