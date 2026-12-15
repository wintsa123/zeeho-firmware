// 功能：std::string 与 const char* 的拼接重载，复制字符串后 append C 串并返回结果。
// 名称：operator+
// 地址：0xbe1e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, char const*) */

string * std::operator+(string *param_1,char *param_2)

{
  std::__cxx11::string::string(param_1,(string *)param_2);
  std::__cxx11::string::append((char *)param_1);
  return param_1;
}
