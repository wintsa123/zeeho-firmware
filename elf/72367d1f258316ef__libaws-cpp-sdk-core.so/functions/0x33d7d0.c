// 功能：实现 std::operator+(const char*, const std::string&)：按左串长度与右串构造结果 string，预留容量并 append 右串后返回。
// 名称：operator+
// 地址：0x33d7d0
// 组件：libaws-cpp-sdk-core.so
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
