// 功能：实现 allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<Aws::Client::S3ErrorMarshaller>>、shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>。
// 名称：allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
// 地址：0x2dc124
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::S3ErrorMarshaller>
   std::allocate_shared<Aws::Client::S3ErrorMarshaller,
   std::allocator<Aws::Client::S3ErrorMarshaller>>(std::allocator<Aws::Client::S3ErrorMarshaller>
   const&) */

allocator *
std::allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::S3ErrorMarshaller>::
  shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
            ((shared_ptr<Aws::Client::S3ErrorMarshaller> *)param_1,in_r1);
  return param_1;
}
