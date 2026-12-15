// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e72c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::MultipartUpload*,
   std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload> >
   >::__normal_iterator(Aws::S3::Model::MultipartUpload* const&) */

__normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
                    *this,MultipartUpload **param_1)

{
  *(MultipartUpload **)this = *param_1;
  return this;
}
