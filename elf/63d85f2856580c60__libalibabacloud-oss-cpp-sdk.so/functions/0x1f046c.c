// 功能：构造 GetLiveChannelHistoryRequest 对象。
// 名称：GetLiveChannelHistoryRequest
// 地址：0x1f046c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryRequest::GetLiveChannelHistoryRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

GetLiveChannelHistoryRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryRequest::GetLiveChannelHistoryRequest
          (GetLiveChannelHistoryRequest *this,string *param_1,string *param_2)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetLiveChannelHistoryRequest_0027410c;
  return this;
}
