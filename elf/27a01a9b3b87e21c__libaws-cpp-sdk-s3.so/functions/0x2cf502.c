// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2cf502
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part>
   >::vector(std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part> >&&) */

vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> * __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::vector
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)this,
             (_Vector_base *)param_1);
  return this;
}
