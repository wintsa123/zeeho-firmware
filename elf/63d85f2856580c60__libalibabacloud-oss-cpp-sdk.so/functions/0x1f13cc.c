// 功能：构造 GetLiveChannelInfoRequest 对象。
// 名称：GetLiveChannelInfoRequest
// 地址：0x1f13cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoRequest::GetLiveChannelInfoRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

GetLiveChannelInfoRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoRequest::GetLiveChannelInfoRequest
          (GetLiveChannelInfoRequest *this,string *param_1,string *param_2)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetLiveChannelInfoRequest_00274144;
  return this;
}
