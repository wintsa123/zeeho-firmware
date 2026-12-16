// 功能：析构 HttpRequest 对象。
// 名称：~HttpRequest
// 地址：0x1d9ce0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::~HttpRequest() */

HttpRequest * __thiscall AlibabaCloud::OSS::HttpRequest::~HttpRequest(HttpRequest *this)

{
  *(undefined ***)this = &PTR__HttpRequest_00273798;
  OSS::TransferProgress::~TransferProgress((TransferProgress *)(this + 0xe4));
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0xd4));
  Url::~Url((Url *)(this + 0x28));
  HttpMessage::~HttpMessage((HttpMessage *)this);
  return this;
}
