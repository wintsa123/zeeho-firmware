// 功能：构造 GetBucketMetricsConfigurationResult 对象。
// 名称：GetBucketMetricsConfigurationResult
// 地址：0x1e5128
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketMetricsConfigurationResult::GetBucketMetricsConfigurationResult() */

GetBucketMetricsConfigurationResult * __thiscall
Aws::S3::Model::GetBucketMetricsConfigurationResult::GetBucketMetricsConfigurationResult
          (GetBucketMetricsConfigurationResult *this)

{
  MetricsConfiguration::MetricsConfiguration((MetricsConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0xe0));
  return this;
}
