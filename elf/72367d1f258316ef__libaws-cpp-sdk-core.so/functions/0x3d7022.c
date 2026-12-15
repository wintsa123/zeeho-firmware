// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3d7022
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,
   std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Auth::InstanceProfileCredentialsProvider>(std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Auth::InstanceProfileCredentialsProvider>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
