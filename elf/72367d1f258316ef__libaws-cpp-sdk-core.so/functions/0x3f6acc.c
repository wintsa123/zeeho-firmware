// 功能：析构 HttpStream 对象。
// 名称：~HttpStream
// 地址：0x3f6acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::~HttpStream() */

HttpStream * __thiscall Aws::Crt::Http::HttpStream::~HttpStream(HttpStream *this)

{
  ~HttpStream(this);
  operator_delete(this);
  return this;
}
