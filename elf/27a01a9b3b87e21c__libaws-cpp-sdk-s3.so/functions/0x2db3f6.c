// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2db3f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::FilterRule const*,
   std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >
   >::__normal_iterator(Aws::S3::Model::FilterRule const* const&) */

__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                    *this,FilterRule **param_1)

{
  *(FilterRule **)this = *param_1;
  return this;
}
