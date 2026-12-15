// 功能：析构 PutLiveChannelStatusRequest 对象。
// 名称：~PutLiveChannelStatusRequest
// 地址：0x207eb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelStatusRequest::~PutLiveChannelStatusRequest() */

PutLiveChannelStatusRequest * __thiscall
AlibabaCloud::OSS::PutLiveChannelStatusRequest::~PutLiveChannelStatusRequest
          (PutLiveChannelStatusRequest *this)

{
  *(undefined ***)this = &PTR__PutLiveChannelStatusRequest_002746d8;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
