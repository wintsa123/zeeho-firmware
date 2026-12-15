// 功能：构造 GenerateRTMPSignedUrlRequest 对象。
// 名称：GenerateRTMPSignedUrlRequest
// 地址：0x1e678c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::GenerateRTMPSignedUrlRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, unsigned long long) */

GenerateRTMPSignedUrlRequest * __thiscall
AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::GenerateRTMPSignedUrlRequest
          (GenerateRTMPSignedUrlRequest *this,string *param_1,string *param_2,string *param_3,
          ulonglong param_4)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GenerateRTMPSignedUrlRequest_00273ce4;
  std::__cxx11::string::string((string *)(this + 0x8c),param_3);
  *(ulonglong *)(this + 0xa8) = param_4;
  return this;
}
