// 功能：判断 std::string 中是否包含指定字符串（find 结果与 npos 比较）。
// 名称：FUN_000b8b32
// 地址：0xb8b32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b8b32(uint param_1,string *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::find(param_2,param_1);
  return iVar1 != -1;
}
