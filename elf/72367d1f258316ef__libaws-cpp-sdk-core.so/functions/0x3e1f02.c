// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3e1f02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,
   std::allocator<Aws::Client::AWSAuthV4Signer>, (__gnu_cxx::_Lock_policy)2> >::max_size() const */

undefined *
__gnu_cxx::
new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>>
::max_size(void)

{
  return &DAT_0051eb85;
}
