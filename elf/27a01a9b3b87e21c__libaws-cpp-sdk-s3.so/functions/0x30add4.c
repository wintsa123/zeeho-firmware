// 功能：析构 GetObjectAclRequest 对象。
// 名称：~GetObjectAclRequest
// 地址：0x30add4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclRequest::~GetObjectAclRequest() */

GetObjectAclRequest * __thiscall
Aws::S3::Model::GetObjectAclRequest::~GetObjectAclRequest(GetObjectAclRequest *this)

{
  ~GetObjectAclRequest(this);
  operator_delete(this);
  return this;
}
