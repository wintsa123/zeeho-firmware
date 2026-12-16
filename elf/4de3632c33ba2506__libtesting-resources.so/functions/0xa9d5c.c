// 功能：IsSubstring（wstring 版本）：委托 FUN_000b7ffc 按正匹配标志生成子串断言结果。
// 名称：IsSubstring
// 地址：0xa9d5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::IsSubstring(char const*, char const*, std::__cxx11::wstring const&,
   std::__cxx11::wstring const&) */

testing * __thiscall
testing::IsSubstring(testing *this,char *param_1,char *param_2,wstring *param_3,wstring *param_4)

{
  FUN_000b7ffc(this,1,param_1,param_2,param_3,param_4);
  return this;
}
