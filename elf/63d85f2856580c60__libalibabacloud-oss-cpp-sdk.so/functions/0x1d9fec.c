// 功能：析构 HttpResponse 对象。
// 名称：~HttpResponse
// 地址：0x1d9fec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::~HttpResponse() */

HttpResponse * __thiscall AlibabaCloud::OSS::HttpResponse::~HttpResponse(HttpResponse *this)

{
  *(undefined ***)this = &PTR__HttpResponse_002737b8;
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::shared_ptr<AlibabaCloud::OSS::HttpRequest>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpRequest> *)(this + 0x24));
  HttpMessage::~HttpMessage((HttpMessage *)this);
  return this;
}
