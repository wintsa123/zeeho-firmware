// 功能：析构 UploadObjectRequest 对象。
// 名称：~UploadObjectRequest
// 地址：0x2246c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::~UploadObjectRequest() */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::~UploadObjectRequest(UploadObjectRequest *this)

{
  ~UploadObjectRequest(this);
  operator_delete(this);
  return this;
}
