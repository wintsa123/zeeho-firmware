// 功能：构造 HttpRequest 对象。
// 名称：HttpRequest
// 地址：0x1d9c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::HttpRequest(AlibabaCloud::OSS::Http::Method) */

HttpRequest * __thiscall
AlibabaCloud::OSS::HttpRequest::HttpRequest(HttpRequest *this,undefined4 param_2)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  HttpMessage::HttpMessage((HttpMessage *)this);
  *(undefined ***)this = &PTR__HttpRequest_00273798;
  *(undefined4 *)(this + 0x24) = param_2;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  Url::Url((Url *)(this + 0x28),asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::function<std::shared_ptr<std::iostream>()>::function((_func_decltype_nullptr *)(this + 0xd4))
  ;
  OSS::TransferProgress::TransferProgress((TransferProgress *)(this + 0xe4));
  this[0xf8] = (HttpRequest)0x0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  return this;
}
