// 功能：通过过程链接表转发对 std::_Rb_tree::lower_bound 的调用。
// 名称：lower_bound
// 地址：0x162b20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::lower_bound(string *param_1)

{
  lower_bound(param_1);
  return;
}
