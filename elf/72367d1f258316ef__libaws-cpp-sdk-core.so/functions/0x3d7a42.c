// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Client::AWSAuthBearerSigner>
// 地址：0x3d7a42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,
   std::allocator<Aws::Client::AWSAuthBearerSigner>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Client::AWSAuthBearerSigner>(std::allocator<Aws::Client::AWSAuthBearerSigner>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Client::AWSAuthBearerSigner>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
