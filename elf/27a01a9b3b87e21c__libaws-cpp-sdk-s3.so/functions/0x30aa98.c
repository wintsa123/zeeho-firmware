// 功能：析构 GetObjectRetentionRequest 对象。
// 名称：~GetObjectRetentionRequest
// 地址：0x30aa98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRetentionRequest::~GetObjectRetentionRequest() */

GetObjectRetentionRequest * __thiscall
Aws::S3::Model::GetObjectRetentionRequest::~GetObjectRetentionRequest
          (GetObjectRetentionRequest *this)

{
  ~GetObjectRetentionRequest(this);
  operator_delete(this);
  return this;
}
