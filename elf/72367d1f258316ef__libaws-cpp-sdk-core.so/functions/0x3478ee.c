// 功能：对 char 字符串区间执行 all_of 式判定：以 FUN_00347948 查找谓词失败位置，返回该位置是否到达尾迭代器（全部满足）。
// 名称：FUN_003478ee
// 地址：0x3478ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_003478ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_00347948(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
