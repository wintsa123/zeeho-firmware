// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>&>
// 地址：0x2dc31c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (Aws::S3::S3Client const&)>&>::type&&
   std::move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&)>&>(std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&)>&) */

type * std::
       move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>&>
                 (function *param_1)

{
  return (type *)param_1;
}
