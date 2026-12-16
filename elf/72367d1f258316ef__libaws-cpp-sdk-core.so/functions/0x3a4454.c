// 功能：析构 HttpRequest 对象。
// 名称：~HttpRequest
// 地址：0x3a4454
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::~HttpRequest() */

HttpRequest * __thiscall Aws::Http::HttpRequest::~HttpRequest(HttpRequest *this)

{
  ~HttpRequest(this);
  operator_delete(this);
  return this;
}
