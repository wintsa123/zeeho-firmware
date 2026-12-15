// 功能：将调用转交给 _M_append。
// 名称：operator+=
// 地址：0x23c004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

void __thiscall std::__cxx11::string::operator+=(string *this,string *param_1)

{
  _M_append(this,*(char **)param_1,*(uint *)(param_1 + 4));
  return;
}
