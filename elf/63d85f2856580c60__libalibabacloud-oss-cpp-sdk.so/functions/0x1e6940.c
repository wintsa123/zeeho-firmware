// 功能：析构 GenerateRTMPSignedUrlRequest 对象。
// 名称：~GenerateRTMPSignedUrlRequest
// 地址：0x1e6940
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::~GenerateRTMPSignedUrlRequest() */

GenerateRTMPSignedUrlRequest * __thiscall
AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::~GenerateRTMPSignedUrlRequest
          (GenerateRTMPSignedUrlRequest *this)

{
  *(undefined ***)this = &PTR__GenerateRTMPSignedUrlRequest_00273ce4;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
