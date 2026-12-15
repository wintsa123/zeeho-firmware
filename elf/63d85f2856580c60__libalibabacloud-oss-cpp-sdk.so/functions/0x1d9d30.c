// 功能：析构 HttpRequest 对象。
// 名称：~HttpRequest
// 地址：0x1d9d30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::~HttpRequest() */

HttpRequest * __thiscall AlibabaCloud::OSS::HttpRequest::~HttpRequest(HttpRequest *this)

{
  ~HttpRequest(this);
  operator_delete(this);
  return this;
}
