// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2db38a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ReplicationRule const*,
   std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule> >
   >::base() const */

__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
::base(__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
       *this)

{
  return this;
}
