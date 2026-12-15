// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
// 地址：0x2f23ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::construct<Aws::S3::Model::MultipartUpload,
   Aws::S3::Model::MultipartUpload>(Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::
construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
          (new_allocator<Aws::S3::Model::MultipartUpload> *this,MultipartUpload *param_1,
          MultipartUpload *param_2)

{
  MultipartUpload *pMVar1;
  MultipartUpload *this_00;

  pMVar1 = std::forward<Aws::S3::Model::MultipartUpload>((type *)param_2);
  this_00 = operator_new(0xd8,param_1);
  Aws::S3::Model::MultipartUpload::MultipartUpload(this_00,pMVar1);
  return;
}
