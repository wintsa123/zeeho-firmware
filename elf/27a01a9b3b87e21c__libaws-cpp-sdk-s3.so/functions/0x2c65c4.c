// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c65c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering>
   >::vector(std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering> >&&) */

vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> * __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::vector
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this,
          vector *param_1)

{
  _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)this,
             (_Vector_base *)param_1);
  return this;
}
