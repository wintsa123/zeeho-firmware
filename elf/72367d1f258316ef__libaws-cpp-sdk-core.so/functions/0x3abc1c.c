// 功能：析构 HttpResponse 对象。
// 名称：~HttpResponse
// 地址：0x3abc1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::~HttpResponse() */

HttpResponse * __thiscall Aws::Http::HttpResponse::~HttpResponse(HttpResponse *this)

{
  *(undefined **)this = &DAT_0065d2ac;
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::shared_ptr<Aws::Http::HttpRequest_const>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest_const> *)(this + 4));
  return this;
}
