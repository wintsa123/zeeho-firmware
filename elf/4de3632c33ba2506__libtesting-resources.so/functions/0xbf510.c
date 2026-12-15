// 功能：const char* 与 std::string 的拼接重载：测长、reserve 后追加两段内容返回新字符串。
// 名称：operator+
// 地址：0xbf510
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  char_traits<char>::length((char *)param_2);
  std::__cxx11::string::string((string *)param_1);
  std::__cxx11::string::size();
  std::__cxx11::string::reserve((uint)param_1);
  std::__cxx11::string::append(param_1,(uint)param_2);
  std::__cxx11::string::append((string *)param_1);
  return param_1;
}
