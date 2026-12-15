// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bf600
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Transition const*,
   std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
::operator++(__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
             *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}
