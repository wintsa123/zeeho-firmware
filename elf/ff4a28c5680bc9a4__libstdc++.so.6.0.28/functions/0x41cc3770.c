// 功能：构造 __cow_string 对象。
// 名称：__cow_string
// 地址：0x41cc3770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cow_string::__cow_string(std::__cxx11::string const&) */

__cow_string * __thiscall std::__cow_string::__cow_string(__cow_string *this,string *param_1)

{
  __cow_string(this,*(char **)param_1,*(uint *)(param_1 + 4));
  return this;
}
