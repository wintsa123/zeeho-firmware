// 功能：析构 UploadPartCopyRequest 对象。
// 名称：~UploadPartCopyRequest
// 地址：0x1862ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest() */

UploadPartCopyRequest * __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest(UploadPartCopyRequest *this)

{
  *(undefined ***)this = &PTR__UploadPartCopyRequest_00274b90;
  std::__cxx11::string::~string((string *)(this + 0x148));
  std::__cxx11::string::~string((string *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xc0));
  std::__cxx11::string::~string((string *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
