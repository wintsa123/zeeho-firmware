// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b4960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering> >::vector() */

vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> * __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::vector
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this)

{
  _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)this);
  return this;
}
