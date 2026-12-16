// 功能：将调用转交给 _M_replace。
// 名称：assign
// 地址：0x41d09e34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::assign(std::initializer_list<char>) */

void std::__cxx11::string::assign(string *param_1,char *param_2,uint param_3)

{
  _M_replace(param_1,0,*(uint *)(param_1 + 4),param_2,param_3);
  return;
}
