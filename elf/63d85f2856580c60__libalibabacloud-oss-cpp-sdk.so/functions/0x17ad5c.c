// 功能：析构 OssRequest 对象。
// 名称：~OssRequest
// 地址：0x17ad5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::~OssRequest() */

OssRequest * __thiscall AlibabaCloud::OSS::OssRequest::~OssRequest(OssRequest *this)

{
  *(undefined ***)this = &PTR__OssRequest_0027303c;
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x44));
  ServiceRequest::~ServiceRequest((ServiceRequest *)this);
  return this;
}
