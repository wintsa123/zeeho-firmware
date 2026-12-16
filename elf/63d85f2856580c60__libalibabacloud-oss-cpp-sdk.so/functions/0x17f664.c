// 功能：调用 _Rb_tree_node_base::_S_maximum 并返回其结果。
// 名称：_S_maximum
// 地址：0x17f664
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_S_maximum(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_S_maximum(_Rb_tree_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node_base::_S_maximum(param_1);
  return uVar1;
}
