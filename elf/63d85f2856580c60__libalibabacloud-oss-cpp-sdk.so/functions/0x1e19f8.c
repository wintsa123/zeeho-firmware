// 功能：构造 DeleteLiveChannelRequest 对象。
// 名称：DeleteLiveChannelRequest
// 地址：0x1e19f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteLiveChannelRequest::DeleteLiveChannelRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

DeleteLiveChannelRequest * __thiscall
AlibabaCloud::OSS::DeleteLiveChannelRequest::DeleteLiveChannelRequest
          (DeleteLiveChannelRequest *this,string *param_1,string *param_2)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__DeleteLiveChannelRequest_00273bcc;
  return this;
}
