// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d5d32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::end() */

undefined4 __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::end
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::MultipartUpload*,std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>>
                       *)&local_c,(MultipartUpload **)(this + 4));
  return local_c;
}
