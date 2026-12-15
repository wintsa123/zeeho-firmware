// 功能：析构 GetBucketLifecycleConfigurationRequest 对象。
// 名称：~GetBucketLifecycleConfigurationRequest
// 地址：0x30b390
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLifecycleConfigurationRequest::~GetBucketLifecycleConfigurationRequest()
    */

GetBucketLifecycleConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketLifecycleConfigurationRequest::~GetBucketLifecycleConfigurationRequest
          (GetBucketLifecycleConfigurationRequest *this)

{
  ~GetBucketLifecycleConfigurationRequest(this);
  operator_delete(this);
  return this;
}
