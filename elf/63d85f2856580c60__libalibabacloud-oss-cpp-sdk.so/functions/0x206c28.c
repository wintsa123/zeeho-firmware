// 功能：析构 PostVodPlaylistRequest 对象。
// 名称：~PostVodPlaylistRequest
// 地址：0x206c28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::~PostVodPlaylistRequest() */

PostVodPlaylistRequest * __thiscall
AlibabaCloud::OSS::PostVodPlaylistRequest::~PostVodPlaylistRequest(PostVodPlaylistRequest *this)

{
  *(undefined ***)this = &PTR__PostVodPlaylistRequest_00274630;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
