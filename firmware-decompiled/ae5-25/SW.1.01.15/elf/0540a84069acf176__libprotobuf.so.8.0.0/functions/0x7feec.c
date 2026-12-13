// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append 的调用。
// 名称：operator+
// 地址：0x7feec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  uint *in_r2;

  *(string **)param_1 = param_1 + 8;
  __cxx11::string::_M_construct<char*>
            (param_1,*(int *)param_2,*(int *)param_2 + *(int *)(param_2 + 4),0);
  std::__cxx11::string::_M_append((char *)param_1,*in_r2);
  return param_1;
}
