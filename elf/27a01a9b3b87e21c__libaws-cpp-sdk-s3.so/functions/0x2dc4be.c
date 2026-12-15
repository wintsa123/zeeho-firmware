// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>&>
// 地址：0x2dc4be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>&>::type&&
   std::move<std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>&>(std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>&)
    */

type * std::move<std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
