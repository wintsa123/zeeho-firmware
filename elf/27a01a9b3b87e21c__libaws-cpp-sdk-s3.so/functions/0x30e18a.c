// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&>
// 地址：0x30e18a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&
   std::forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&>(std::remove_reference<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&>::type&)
    */

DefaultAsyncS3ExpressIdentityProvider **
std::forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&>(type *param_1)

{
  return (DefaultAsyncS3ExpressIdentityProvider **)param_1;
}
