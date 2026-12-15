// 功能：在区间中查找指定字符并返回是否找到，用于参数名去重检查。
// 名称：FUN_000b8aca
// 地址：0xb8aca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b8aca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_000b8bb6(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
