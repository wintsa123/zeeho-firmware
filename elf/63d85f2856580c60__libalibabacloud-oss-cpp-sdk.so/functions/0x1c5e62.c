// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x1c5e62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*) */

void __thiscall
std::__cxx11::string::_M_construct<char_const*>(string *this,char *param_1,char *param_2)

{
  _M_construct_aux<char_const*>(this,param_1,param_2);
  return;
}
