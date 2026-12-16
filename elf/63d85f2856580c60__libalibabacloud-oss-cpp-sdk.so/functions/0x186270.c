// 功能：析构 UploadPartRequest 对象。
// 名称：~UploadPartRequest
// 地址：0x186270
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest() */

UploadPartRequest * __thiscall
AlibabaCloud::OSS::UploadPartRequest::~UploadPartRequest(UploadPartRequest *this)

{
  *(undefined ***)this = &PTR__UploadPartRequest_00274bcc;
  std::__cxx11::string::~string((string *)(this + 0xe8));
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x94));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
