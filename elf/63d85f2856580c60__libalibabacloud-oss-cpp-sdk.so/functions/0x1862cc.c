// 功能：析构 UploadPartRequest 对象。
// 名称：~UploadPartRequest
// 地址：0x1862cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest() */

UploadPartRequest * __thiscall
AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest(UploadPartRequest *this)

{
  ~UploadPartRequest(this);
  operator_delete(this);
  return this;
}
