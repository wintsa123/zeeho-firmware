// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
// 地址：0x1b455c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>>::
     construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
               (allocator *param_1,DefaultS3ExpressIdentityProvider *param_2,S3Client *param_3)

{
  construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
            (param_1,param_2,param_3);
  return;
}
