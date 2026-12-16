// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b2c7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::vector() */

vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> * __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::vector
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          )

{
  _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
  _Vector_base((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                *)this);
  return this;
}
