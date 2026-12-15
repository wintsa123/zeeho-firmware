// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d5614
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration> >::begin() */

undefined4 __thiscall
std::
vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::begin(vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
        *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,std::vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::AnalyticsConfiguration*,std::vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>>
                       *)&local_c,(AnalyticsConfiguration **)this);
  return local_c;
}
