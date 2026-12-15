// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2da722
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Transition const*,
   std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> >
   >::__normal_iterator(Aws::S3::Model::Transition const* const&) */

__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
                    *this,Transition **param_1)

{
  *(Transition **)this = *param_1;
  return this;
}
