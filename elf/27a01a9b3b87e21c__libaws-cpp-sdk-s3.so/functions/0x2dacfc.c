// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2dacfc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::TargetGrant const*,
   std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >
   >::__normal_iterator(Aws::S3::Model::TargetGrant const* const&) */

__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
                    *this,TargetGrant **param_1)

{
  *(TargetGrant **)this = *param_1;
  return this;
}
