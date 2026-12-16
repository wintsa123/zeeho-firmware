// 功能：析构 CreateSessionRequest 对象。
// 名称：~CreateSessionRequest
// 地址：0x30c4a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateSessionRequest::~CreateSessionRequest() */

CreateSessionRequest * __thiscall
Aws::S3::Model::CreateSessionRequest::~CreateSessionRequest(CreateSessionRequest *this)

{
  ~CreateSessionRequest(this);
  operator_delete(this);
  return this;
}
