// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c0054
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::TargetGrant const*,
   std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
::operator++(__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
             *this)

{
  *(int *)this = *(int *)this + 0x84;
  return this;
}
