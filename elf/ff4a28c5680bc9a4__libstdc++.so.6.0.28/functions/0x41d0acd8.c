// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0acd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string const&, std::allocator<char> const&) */

string * __thiscall std::__cxx11::string::string(string *this,string *param_1,allocator *param_2)

{
  *(string **)this = this + 8;
  _M_construct<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
            (this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  return this;
}
