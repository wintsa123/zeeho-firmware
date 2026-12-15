// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x30139a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,
   std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>, (__gnu_cxx::_Lock_policy)2> >
   >::allocate(std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,
   std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>, (__gnu_cxx::_Lock_policy)2> >&,
   unsigned int) */

undefined4
std::
allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>>
::allocate(allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          new_allocator<std::_Sp_counted_ptr_inplace<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,(__gnu_cxx::_Lock_policy)2>>
          ::allocate((uint)param_1,(void *)param_2);
  return uVar1;
}
