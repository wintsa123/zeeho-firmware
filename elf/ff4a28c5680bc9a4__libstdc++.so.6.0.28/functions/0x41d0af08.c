// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0af08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(char const*, unsigned int, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string(string *this,char *param_1,uint param_2,allocator *param_3)

{
  *(string **)this = this + 8;
  _M_construct<char_const*>(this,param_1,param_1 + param_2,0);
  return this;
}
