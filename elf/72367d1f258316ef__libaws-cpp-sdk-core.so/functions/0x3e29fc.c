// 功能：析构 StandardHttpRequest 对象。
// 名称：~StandardHttpRequest
// 地址：0x3e29fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::~StandardHttpRequest() */

StandardHttpRequest * __thiscall
Aws::Http::Standard::StandardHttpRequest::~StandardHttpRequest(StandardHttpRequest *this)

{
  *(undefined ***)this = &PTR__StandardHttpRequest_0065e758;
  std::function<std::iostream*()>::~function((function<std::iostream*()> *)(this + 0x138));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x130));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x118));
  HttpRequest::~HttpRequest((HttpRequest *)this);
  return this;
}
