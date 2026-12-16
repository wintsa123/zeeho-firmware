// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c0536
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::OwnershipControlsRule const*,
   std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
::operator++(__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
             *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
