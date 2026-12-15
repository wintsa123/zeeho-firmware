// 功能：析构 DeleteObjectTaggingRequest 对象。
// 名称：~DeleteObjectTaggingRequest
// 地址：0x1e1e7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest() */

DeleteObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingRequest::~DeleteObjectTaggingRequest
          (DeleteObjectTaggingRequest *this)

{
  ~DeleteObjectTaggingRequest(this);
  operator_delete(this);
  return this;
}
