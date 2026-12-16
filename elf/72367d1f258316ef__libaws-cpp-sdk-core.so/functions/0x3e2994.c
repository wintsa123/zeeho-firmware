// 功能：析构 StandardHttpResponse 对象。
// 名称：~StandardHttpResponse
// 地址：0x3e2994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::~StandardHttpResponse() */

StandardHttpResponse * __thiscall
Aws::Http::Standard::StandardHttpResponse::~StandardHttpResponse(StandardHttpResponse *this)

{
  *(undefined ***)this = &PTR__StandardHttpResponse_0065e714;
  Utils::Stream::ResponseStream::~ResponseStream((ResponseStream *)(this + 0x48));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x30));
  HttpResponse::~HttpResponse((HttpResponse *)this);
  return this;
}
