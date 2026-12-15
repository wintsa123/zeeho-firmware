// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::MultipartUpload>
// 地址：0x2e741c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>
   >::destroy<Aws::S3::Model::MultipartUpload>(std::allocator<Aws::S3::Model::MultipartUpload>&,
   Aws::S3::Model::MultipartUpload*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::
     destroy<Aws::S3::Model::MultipartUpload>(allocator *param_1,MultipartUpload *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::
  destroy<Aws::S3::Model::MultipartUpload>
            ((new_allocator<Aws::S3::Model::MultipartUpload> *)param_1,param_2);
  return;
}
