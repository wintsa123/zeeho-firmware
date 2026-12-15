// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b35a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Error, std::allocator<Aws::S3::Model::Error> >::vector() */

vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> * __thiscall
std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::vector
          (vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *this)

{
  _Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *)this);
  return this;
}
