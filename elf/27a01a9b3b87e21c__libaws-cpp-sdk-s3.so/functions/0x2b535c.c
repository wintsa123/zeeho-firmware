// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b535c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part> >::vector() */

vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> * __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::vector
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this)

{
  _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)this);
  return this;
}
