// 功能：构造 allocator 对象。
// 名称：allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
// 地址：0x2fc1a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,
   std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>(std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
