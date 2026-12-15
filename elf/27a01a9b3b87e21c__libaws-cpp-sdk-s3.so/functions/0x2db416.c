// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2db416
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::FilterRule const*,
   std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> > >::base()
   const */

__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
::base(__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
       *this)

{
  return this;
}
