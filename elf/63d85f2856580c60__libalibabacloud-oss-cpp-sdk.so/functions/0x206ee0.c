// 功能：构造 PutLiveChannelRequest 对象。
// 名称：PutLiveChannelRequest
// 地址：0x206ee0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::PutLiveChannelRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

PutLiveChannelRequest * __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::PutLiveChannelRequest
          (PutLiveChannelRequest *this,string *param_1,string *param_2,string *param_3)

{
  allocator aaStack_14 [8];

  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__PutLiveChannelRequest_002746a0;
  std::__cxx11::string::string((string *)(this + 0x8c),param_3);
  std::__cxx11::string::string((string *)(this + 0xa4));
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0xbc),"playlist.m3u8",aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::string((string *)(this + 0xd4));
  std::__cxx11::string::string((string *)(this + 0xec));
  std::__cxx11::string::string((string *)(this + 0x104));
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 5;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 3;
  *(undefined4 *)(this + 300) = 0;
  this[0x138] = (PutLiveChannelRequest)0x0;
  return this;
}
