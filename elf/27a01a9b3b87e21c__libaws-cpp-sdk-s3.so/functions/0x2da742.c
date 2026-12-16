// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2da742
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Transition const*,
   std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> > >::base()
   const */

__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
::base(__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
       *this)

{
  return this;
}
