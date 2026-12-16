// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2ce312
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::vector(std::vector<Aws::S3::Model::MultipartUpload,
   std::allocator<Aws::S3::Model::MultipartUpload> >&&) */

vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> * __thiscall
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::vector
          (vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
           *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  _Vector_base((_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
                *)this,(_Vector_base *)param_1);
  return this;
}
