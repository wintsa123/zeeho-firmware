// 功能：析构 DeleteObjectVersionsRequest 对象。
// 名称：~DeleteObjectVersionsRequest
// 地址：0x1860e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::~DeleteObjectVersionsRequest() */

DeleteObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::~DeleteObjectVersionsRequest
          (DeleteObjectVersionsRequest *this)

{
  ~DeleteObjectVersionsRequest(this);
  operator_delete(this);
  return this;
}
