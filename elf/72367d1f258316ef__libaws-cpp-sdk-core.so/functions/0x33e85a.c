// 功能：std::find_if 的区间实现：在输入迭代器区间上循环调用谓词，返回首个满足条件的迭代器或尾迭代器。
// 名称：FUN_0033e85a
// 地址：0x33e85a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0033e85a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_0033e88e(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
