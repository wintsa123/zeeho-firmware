// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
// 地址：0x30da36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
   >::destroy<Aws::S3::DefaultS3ExpressIdentityProvider>(std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>&,
   Aws::S3::DefaultS3ExpressIdentityProvider*) */

void std::allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>>::
     destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
               (allocator *param_1,DefaultS3ExpressIdentityProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
  destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
            ((new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *)param_1,param_2);
  return;
}
