// 功能：析构 PutBucketMetricsConfigurationRequest 对象。
// 名称：~PutBucketMetricsConfigurationRequest
// 地址：0x309d04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketMetricsConfigurationRequest::~PutBucketMetricsConfigurationRequest() */

PutBucketMetricsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketMetricsConfigurationRequest::~PutBucketMetricsConfigurationRequest
          (PutBucketMetricsConfigurationRequest *this)

{
  ~PutBucketMetricsConfigurationRequest(this);
  operator_delete(this);
  return this;
}
