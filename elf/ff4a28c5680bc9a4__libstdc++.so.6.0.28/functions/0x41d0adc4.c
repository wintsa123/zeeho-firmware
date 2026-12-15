// 功能：构造 string 对象。
// 名称：string<char*,void>
// 地址：0x41d0adc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<char*, void>(char*, char*, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string<char*,void>
          (string *this,char *param_1,char *param_2,allocator *param_3)

{
  *(string **)this = this + 8;
  _M_construct<char*>();
  return this;
}
