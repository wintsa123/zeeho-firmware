// 功能：将调用转交给 __verify_grouping_impl。
// 名称：__verify_grouping
// 地址：0x41cabea0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__verify_grouping(char const*, unsigned int, std::string const&) */

void std::__verify_grouping(char *param_1,uint param_2,string *param_3)

{
  __verify_grouping_impl(param_1,param_2,*(char **)param_3,*(uint *)(*(char **)param_3 + -0xc));
  return;
}
