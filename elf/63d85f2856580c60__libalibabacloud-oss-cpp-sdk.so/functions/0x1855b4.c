// 功能：析构 ListObjectVersionsRequest 对象。
// 名称：~ListObjectVersionsRequest
// 地址：0x1855b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsRequest::~ListObjectVersionsRequest() */

ListObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::ListObjectVersionsRequest::~ListObjectVersionsRequest
          (ListObjectVersionsRequest *this)

{
  ~ListObjectVersionsRequest(this);
  operator_delete(this);
  return this;
}
