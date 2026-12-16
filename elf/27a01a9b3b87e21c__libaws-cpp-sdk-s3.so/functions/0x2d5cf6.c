// 功能：实现 _Destroy<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::MultipartUpload*>。
// 名称：_Destroy<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>
// 地址：0x2d5cf6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload>(Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&) */

void std::_Destroy<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>
               (MultipartUpload *param_1,MultipartUpload *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::MultipartUpload*>(param_1,param_2);
  return;
}
