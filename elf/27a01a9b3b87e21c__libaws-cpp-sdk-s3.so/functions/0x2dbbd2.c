// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2dbbd2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule const*,
   std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >
   >::__normal_iterator(Aws::S3::Model::ServerSideEncryptionRule const* const&) */

__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
                    *this,ServerSideEncryptionRule **param_1)

{
  *(ServerSideEncryptionRule **)this = *param_1;
  return this;
}
