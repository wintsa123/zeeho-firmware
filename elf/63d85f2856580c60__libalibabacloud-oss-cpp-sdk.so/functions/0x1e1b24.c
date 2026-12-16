// 功能：构造 LiveChannelRequest 对象。
// 名称：LiveChannelRequest
// 地址：0x1e1b24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelRequest::LiveChannelRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

LiveChannelRequest * __thiscall
AlibabaCloud::OSS::LiveChannelRequest::LiveChannelRequest
          (LiveChannelRequest *this,string *param_1,string *param_2)

{
  OssRequest::OssRequest((OssRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__LiveChannelRequest_00272f8c;
  std::__cxx11::string::string((string *)(this + 0x74),param_2);
  return this;
}
