// 功能：析构 HttpRequest 对象。
// 名称：~HttpRequest
// 地址：0x3fad6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::~HttpRequest() */

HttpRequest * __thiscall Aws::Crt::Http::HttpRequest::~HttpRequest(HttpRequest *this)

{
  ~HttpRequest(this);
  operator_delete(this);
  return this;
}
