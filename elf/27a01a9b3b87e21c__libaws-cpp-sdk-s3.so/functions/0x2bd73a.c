// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bd73a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Grant const*, std::vector<Aws::S3::Model::Grant,
   std::allocator<Aws::S3::Model::Grant> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
::operator++(__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
             *this)

{
  *(int *)this = *(int *)this + 0x84;
  return this;
}
