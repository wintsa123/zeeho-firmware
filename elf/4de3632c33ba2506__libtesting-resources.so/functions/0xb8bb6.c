// 功能：在字符迭代器区间中查找目标并返回是否找到（std::find 布尔封装）。
// 名称：FUN_000b8bb6
// 地址：0xb8bb6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8bb6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_000b8c04(param_4);
  uVar1 = FUN_000b8c28(param_1,param_2);
  return uVar1;
}
