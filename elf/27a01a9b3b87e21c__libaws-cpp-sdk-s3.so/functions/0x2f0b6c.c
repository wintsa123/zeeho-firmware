// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2f0b6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule>
   >::vector(std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >&&)
    */

vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> * __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::vector
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this,
          vector *param_1)

{
  _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)
             this,(_Vector_base *)param_1);
  return this;
}
