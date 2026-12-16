// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x23bffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::append(std::__cxx11::string const&) */

void __thiscall std::__cxx11::string::append(string *this,string *param_1)

{
  _M_append(this,*(char **)param_1,*(uint *)(param_1 + 4));
  return;
}
