// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2cec8e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object>
   >::vector(std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object> >&&) */

vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> * __thiscall
std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::vector
          (vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *this,
          vector *param_1)

{
  _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)this,
             (_Vector_base *)param_1);
  return this;
}
