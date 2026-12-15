// 功能：构造 ListBucketAnalyticsConfigurationsResult 对象。
// 名称：ListBucketAnalyticsConfigurationsResult
// 地址：0x2cccc2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::ListBucketAnalyticsConfigurationsResult(Aws::S3::Model::ListBucketAnalyticsConfigurationsResult&&)
    */

ListBucketAnalyticsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::ListBucketAnalyticsConfigurationsResult
          (ListBucketAnalyticsConfigurationsResult *this,
          ListBucketAnalyticsConfigurationsResult *param_1)

{
  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::
  vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
  ::vector((vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
            *)(this + 0x34),(vector *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  return this;
}
