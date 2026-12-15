// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c57ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag>
   >::vector(std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag> >&&) */

vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> * __thiscall
std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
          (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this,
             (_Vector_base *)param_1);
  return this;
}
