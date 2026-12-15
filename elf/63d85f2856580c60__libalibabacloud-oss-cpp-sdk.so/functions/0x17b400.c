// 功能：析构 OssObjectRequest 对象。
// 名称：~OssObjectRequest
// 地址：0x17b400
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::~OssObjectRequest() */

OssObjectRequest * __thiscall
AlibabaCloud::OSS::OssObjectRequest::~OssObjectRequest(OssObjectRequest *this)

{
  *(undefined ***)this = &PTR__OssObjectRequest_00272fe4;
  std::__cxx11::string::~string((string *)(this + 0x78));
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
