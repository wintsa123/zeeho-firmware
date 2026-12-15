// 功能：构造 GetVodPlaylistRequest 对象。
// 名称：GetVodPlaylistRequest
// 地址：0x1f5ae0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::GetVodPlaylistRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, unsigned long long, unsigned long long) */

GetVodPlaylistRequest * __thiscall
AlibabaCloud::OSS::GetVodPlaylistRequest::GetVodPlaylistRequest
          (GetVodPlaylistRequest *this,string *param_1,string *param_2,ulonglong param_3,
          ulonglong param_4)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetVodPlaylistRequest_00274330;
  *(ulonglong *)(this + 0x90) = param_3;
  *(ulonglong *)(this + 0x98) = param_4;
  return this;
}
