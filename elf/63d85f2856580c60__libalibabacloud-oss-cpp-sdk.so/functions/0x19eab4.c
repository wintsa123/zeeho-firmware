// 功能：析构 LiveChannelRequest 对象。
// 名称：~LiveChannelRequest
// 地址：0x19eab4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelRequest::~LiveChannelRequest() */

LiveChannelRequest * __thiscall
AlibabaCloud::OSS::LiveChannelRequest::~LiveChannelRequest(LiveChannelRequest *this)

{
  *(undefined ***)this = &PTR__LiveChannelRequest_00272f8c;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
