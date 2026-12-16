// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*&)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
// 地址：0x2e0850
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*&)(std::_Any_data
   const&, Aws::S3::S3Client const&)>::type&&
   std::move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (*&)(std::_Any_data const&,
   Aws::S3::S3Client const&)>(std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (*&)(std::_Any_data const&, Aws::S3::S3Client const&)) */

type * std::
       move<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(*&)(std::_Any_data_const&,Aws::S3::S3Client_const&)>
                 (_func_shared_ptr__Any_data_ptr_S3Client_ptr *param_1)

{
  return (type *)param_1;
}
