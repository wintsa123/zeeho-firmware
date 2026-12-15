// 功能：析构 GetBucketMetricsConfigurationResult 对象。
// 名称：~GetBucketMetricsConfigurationResult
// 地址：0x2b881c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketMetricsConfigurationResult::~GetBucketMetricsConfigurationResult() */

GetBucketMetricsConfigurationResult * __thiscall
Aws::S3::Model::GetBucketMetricsConfigurationResult::~GetBucketMetricsConfigurationResult
          (GetBucketMetricsConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xe0));
  MetricsConfiguration::~MetricsConfiguration((MetricsConfiguration *)this);
  return this;
}
