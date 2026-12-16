// 功能：析构 ListMultipartUploadsRequest 对象。
// 名称：~ListMultipartUploadsRequest
// 地址：0x1fd31c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::~ListMultipartUploadsRequest() */

ListMultipartUploadsRequest * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::~ListMultipartUploadsRequest
          (ListMultipartUploadsRequest *this)

{
  ~ListMultipartUploadsRequest(this);
  operator_delete(this);
  return this;
}
