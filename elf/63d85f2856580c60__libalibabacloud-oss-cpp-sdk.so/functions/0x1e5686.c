// 功能：取得对象地址。
// 名称：__addressof<std::allocator<std::_List_node<std::__cxx11::string>>>
// 地址：0x1e5686
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<std::_List_node<std::__cxx11::string > >*
   std::__addressof<std::allocator<std::_List_node<std::__cxx11::string > >
   >(std::allocator<std::_List_node<std::__cxx11::string > >&) */

allocator *
std::__addressof<std::allocator<std::_List_node<std::__cxx11::string>>>(allocator *param_1)

{
  return param_1;
}
