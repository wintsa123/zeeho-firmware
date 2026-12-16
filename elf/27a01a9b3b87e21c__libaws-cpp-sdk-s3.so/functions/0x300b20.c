// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Http::ServiceSpecificParameters>
// 地址：0x300b20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,
   std::allocator<Aws::Http::ServiceSpecificParameters>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Http::ServiceSpecificParameters>(std::allocator<Aws::Http::ServiceSpecificParameters>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Http::ServiceSpecificParameters>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
