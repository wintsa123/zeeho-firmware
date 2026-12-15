// 功能：析构 GetObjectLegalHoldRequest 对象。
// 名称：~GetObjectLegalHoldRequest
// 地址：0x30ac98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLegalHoldRequest::~GetObjectLegalHoldRequest() */

GetObjectLegalHoldRequest * __thiscall
Aws::S3::Model::GetObjectLegalHoldRequest::~GetObjectLegalHoldRequest
          (GetObjectLegalHoldRequest *this)

{
  ~GetObjectLegalHoldRequest(this);
  operator_delete(this);
  return this;
}
