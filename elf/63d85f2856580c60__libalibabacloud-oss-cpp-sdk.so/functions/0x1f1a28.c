// 功能：构造 GetLiveChannelStatRequest 对象。
// 名称：GetLiveChannelStatRequest
// 地址：0x1f1a28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatRequest::GetLiveChannelStatRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

GetLiveChannelStatRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatRequest::GetLiveChannelStatRequest
          (GetLiveChannelStatRequest *this,string *param_1,string *param_2)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetLiveChannelStatRequest_0027417c;
  return this;
}
