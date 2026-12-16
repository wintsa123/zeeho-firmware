// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0ad6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string const&) */

string * __thiscall std::__cxx11::string::string(string *this,string *param_1)

{
  *(string **)this = this + 8;
  _M_construct<char*>(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  return this;
}
