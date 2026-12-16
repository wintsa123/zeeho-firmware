// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2ce7c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectVersion, std::allocator<Aws::S3::Model::ObjectVersion>
   >::vector(std::vector<Aws::S3::Model::ObjectVersion,
   std::allocator<Aws::S3::Model::ObjectVersion> >&&) */

vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> * __thiscall
std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::vector
          (vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *this
          ,vector *param_1)

{
  _Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::
  _Vector_base((_Vector_base<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
                *)this,(_Vector_base *)param_1);
  return this;
}
