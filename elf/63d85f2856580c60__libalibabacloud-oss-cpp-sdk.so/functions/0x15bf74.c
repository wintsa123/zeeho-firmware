// 功能：通过过程链接表转发对 std::_Rb_tree::equal_range 的调用。
// 名称：equal_range
// 地址：0x15bf74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::equal_range(string *param_1)

{
  equal_range(param_1);
  return;
}
