// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c144c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule const*,
   std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
::operator++(__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
             *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}
