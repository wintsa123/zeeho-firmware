// 功能：构造 allocator 对象。
// 名称：allocator<std::__cxx11::stringstream>
// 地址：0x19e736
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, (__gnu_cxx::_Lock_policy)2>
   >::allocator<std::__cxx11::stringstream >(std::allocator<std::__cxx11::stringstream > const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>
::allocator<std::__cxx11::stringstream>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
