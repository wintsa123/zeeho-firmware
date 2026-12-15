// 功能：IsNotSubstring（std::string 版本）：委托 FUN_000b7e7c 按否定标志生成非子串断言结果。
// 名称：IsNotSubstring
// 地址：0xa9d32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::IsNotSubstring(char const*, char const*, std::__cxx11::string const&,
   std::__cxx11::string const&) */

testing * __thiscall
testing::IsNotSubstring(testing *this,char *param_1,char *param_2,string *param_3,string *param_4)

{
  FUN_000b7e7c(this,0,param_1,param_2,param_3,param_4);
  return this;
}
