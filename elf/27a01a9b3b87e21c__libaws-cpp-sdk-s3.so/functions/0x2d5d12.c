// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d5d12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::begin() */

undefined4 __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::begin
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
                       *)&local_c,(MultipartUpload **)this);
  return local_c;
}
