// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x3049c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,
   std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>, (__gnu_cxx::_Lock_policy)2>
   >::new_allocator() */

new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
__gnu_cxx::
new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,(__gnu_cxx::_Lock_policy)2>>
::new_allocator(new_allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,(__gnu_cxx::_Lock_policy)2>>
                *this)

{
  return this;
}
