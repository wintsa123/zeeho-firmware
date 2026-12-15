// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&>
// 地址：0x2d2868
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&>::type&&
   std::move<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&>(std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&)
    */

type * std::move<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
