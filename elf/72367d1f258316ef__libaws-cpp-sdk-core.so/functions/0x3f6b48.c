// 功能：析构 HttpClientStream 对象。
// 名称：~HttpClientStream
// 地址：0x3f6b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientStream::~HttpClientStream() */

HttpClientStream * __thiscall
Aws::Crt::Http::HttpClientStream::~HttpClientStream(HttpClientStream *this)

{
  *(undefined ***)this = &PTR__HttpClientStream_00660444;
  ClientStreamCallbackData::~ClientStreamCallbackData((ClientStreamCallbackData *)(this + 0x58));
  HttpStream::~HttpStream((HttpStream *)this);
  return this;
}
