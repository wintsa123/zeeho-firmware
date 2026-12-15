// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2cd086
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::vector(std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >&&) */

vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
* __thiscall
std::
vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::vector(vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
         *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
