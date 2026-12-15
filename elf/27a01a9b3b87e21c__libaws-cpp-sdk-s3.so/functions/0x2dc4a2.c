// 功能：实现 allocate_shared<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3Endpoin…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>、shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>。
// 名称：allocate_shared<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
// 地址：0x2dc4a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>
   std::allocate_shared<Aws::S3::Endpoint::S3EndpointProvider,
   std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>(std::allocator<Aws::S3::Endpoint::S3EndpointProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::
  shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
            ((shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> *)param_1,in_r1);
  return param_1;
}
