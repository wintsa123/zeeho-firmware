// 功能：析构 DeleteBucketInventoryConfigurationRequest 对象。
// 名称：~DeleteBucketInventoryConfigurationRequest
// 地址：0x30bcc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketInventoryConfigurationRequest::~DeleteBucketInventoryConfigurationRequest()
    */

DeleteBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::DeleteBucketInventoryConfigurationRequest::
~DeleteBucketInventoryConfigurationRequest(DeleteBucketInventoryConfigurationRequest *this)

{
  ~DeleteBucketInventoryConfigurationRequest(this);
  operator_delete(this);
  return this;
}
