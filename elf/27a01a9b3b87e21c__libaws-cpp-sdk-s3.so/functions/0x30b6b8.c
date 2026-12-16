// 功能：析构 GetBucketAccelerateConfigurationRequest 对象。
// 名称：~GetBucketAccelerateConfigurationRequest
// 地址：0x30b6b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationRequest::~GetBucketAccelerateConfigurationRequest()
    */

GetBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationRequest::~GetBucketAccelerateConfigurationRequest
          (GetBucketAccelerateConfigurationRequest *this)

{
  ~GetBucketAccelerateConfigurationRequest(this);
  operator_delete(this);
  return this;
}
