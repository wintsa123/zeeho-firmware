// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2da758
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition const*,
   std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >
   >::__normal_iterator(Aws::S3::Model::NoncurrentVersionTransition const* const&) */

__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
                    *this,NoncurrentVersionTransition **param_1)

{
  *(NoncurrentVersionTransition **)this = *param_1;
  return this;
}
