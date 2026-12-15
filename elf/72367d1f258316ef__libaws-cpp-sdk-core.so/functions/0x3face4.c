// 功能：析构 HttpResponse 对象。
// 名称：~HttpResponse
// 地址：0x3face4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpResponse::~HttpResponse() */

HttpResponse * __thiscall Aws::Crt::Http::HttpResponse::~HttpResponse(HttpResponse *this)

{
  *(undefined ***)this = &PTR__HttpResponse_00660558;
  HttpMessage::~HttpMessage((HttpMessage *)this);
  return this;
}
