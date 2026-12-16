// 功能：取得对象地址。
// 名称：__addressof<std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x19ea12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, (__gnu_cxx::_Lock_policy)2> >*
   std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, (__gnu_cxx::_Lock_policy)2> >
   >(std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, (__gnu_cxx::_Lock_policy)2> >&) */

allocator *
std::
__addressof<std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>>
          (allocator *param_1)

{
  return param_1;
}
