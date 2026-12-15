// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3d7a26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,
   std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Auth::DefaultAWSCredentialsProviderChain>::_M_ptr
                    ((__aligned_buffer<Aws::Auth::DefaultAWSCredentialsProviderChain> *)
                     (this + 0x10));
  return uVar1;
}
