// 功能：析构 StandardHttpRequest 对象。
// 名称：~StandardHttpRequest
// 地址：0x3e2a54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::~StandardHttpRequest() */

StandardHttpRequest * __thiscall
Aws::Http::Standard::StandardHttpRequest::~StandardHttpRequest(StandardHttpRequest *this)

{
  ~StandardHttpRequest(this);
  operator_delete(this);
  return this;
}
