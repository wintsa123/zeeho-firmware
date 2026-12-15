// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41d09644
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

string * __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  _M_assign(this,param_1);
  return this;
}
