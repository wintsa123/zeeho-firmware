// 功能：析构 UploadPartCopyRequest 对象。
// 名称：~UploadPartCopyRequest
// 地址：0x18636c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest() */

UploadPartCopyRequest * __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest(UploadPartCopyRequest *this)

{
  ~UploadPartCopyRequest(this);
  operator_delete(this);
  return this;
}
