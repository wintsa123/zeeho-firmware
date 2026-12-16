// 功能：析构 GetBucketNotificationConfigurationRequest 对象。
// 名称：~GetBucketNotificationConfigurationRequest
// 地址：0x30b1c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketNotificationConfigurationRequest::~GetBucketNotificationConfigurationRequest()
    */

GetBucketNotificationConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketNotificationConfigurationRequest::
~GetBucketNotificationConfigurationRequest(GetBucketNotificationConfigurationRequest *this)

{
  ~GetBucketNotificationConfigurationRequest(this);
  operator_delete(this);
  return this;
}
