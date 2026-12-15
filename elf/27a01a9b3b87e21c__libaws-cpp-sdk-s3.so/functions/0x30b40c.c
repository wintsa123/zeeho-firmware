// 功能：析构 GetBucketInventoryConfigurationRequest 对象。
// 名称：~GetBucketInventoryConfigurationRequest
// 地址：0x30b40c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationRequest::~GetBucketInventoryConfigurationRequest()
    */

GetBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationRequest::~GetBucketInventoryConfigurationRequest
          (GetBucketInventoryConfigurationRequest *this)

{
  ~GetBucketInventoryConfigurationRequest(this);
  operator_delete(this);
  return this;
}
