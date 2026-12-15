// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c613e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >::vector(std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >&&) */

vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
* __thiscall
std::
vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
::vector(vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
         *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
