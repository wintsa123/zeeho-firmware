// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b6ea4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >::vector() */

vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
* __thiscall
std::
vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
::vector(vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
         *this)

{
  _Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                  *)this);
  return this;
}
