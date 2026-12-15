// 功能：析构 CopyObjectRequest 对象。
// 名称：~CopyObjectRequest
// 地址：0x18638c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::~CopyObjectRequest() */

CopyObjectRequest * __thiscall
AlibabaCloud::OSS::CopyObjectRequest::~CopyObjectRequest(CopyObjectRequest *this)

{
  *(undefined ***)this = &PTR__CopyObjectRequest_002738f4;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0xc0));
  std::__cxx11::string::~string((string *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
