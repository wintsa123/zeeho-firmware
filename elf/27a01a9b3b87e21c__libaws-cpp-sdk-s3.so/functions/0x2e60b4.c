// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e60b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,
   std::vector<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration> >
   >::__normal_iterator(Aws::S3::Model::AnalyticsConfiguration* const&) */

__normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,std::vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,std::vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,std::vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>>
                    *this,AnalyticsConfiguration **param_1)

{
  *(AnalyticsConfiguration **)this = *param_1;
  return this;
}
