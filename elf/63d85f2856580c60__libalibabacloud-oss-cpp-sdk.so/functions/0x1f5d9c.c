// 功能：析构 GetVodPlaylistRequest 对象。
// 名称：~GetVodPlaylistRequest
// 地址：0x1f5d9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::~GetVodPlaylistRequest() */

GetVodPlaylistRequest * __thiscall
AlibabaCloud::OSS::GetVodPlaylistRequest::~GetVodPlaylistRequest(GetVodPlaylistRequest *this)

{
  *(undefined ***)this = &PTR__GetVodPlaylistRequest_00274330;
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
