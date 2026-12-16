// 功能：构造 PostVodPlaylistRequest 对象。
// 名称：PostVodPlaylistRequest
// 地址：0x206914
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::PostVodPlaylistRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, unsigned long long, unsigned long long)
    */

PostVodPlaylistRequest * __thiscall
AlibabaCloud::OSS::PostVodPlaylistRequest::PostVodPlaylistRequest
          (PostVodPlaylistRequest *this,string *param_1,string *param_2,string *param_3,
          ulonglong param_4,ulonglong param_5)

{
  string *psVar1;

  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__PostVodPlaylistRequest_00274630;
  std::__cxx11::string::string((string *)(this + 0x8c),param_3);
  *(ulonglong *)(this + 0xa8) = param_4;
  *(ulonglong *)(this + 0xb0) = param_5;
  psVar1 = (string *)std::__cxx11::string::append((char *)(this + 0x5c));
  std::__cxx11::string::append(psVar1);
  return this;
}
