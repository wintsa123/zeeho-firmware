// 功能：析构 UploadObjectRequest 对象。
// 名称：~UploadObjectRequest
// 地址：0x224658
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::~UploadObjectRequest() */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::~UploadObjectRequest(UploadObjectRequest *this)

{
  *(undefined ***)this = &PTR__UploadObjectRequest_00274db8;
  std::__cxx11::wstring::~wstring((wstring *)(this + 0x160));
  std::__cxx11::string::~string((string *)(this + 0x148));
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x118));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf8));
  OssResumableBaseRequest::~OssResumableBaseRequest((OssResumableBaseRequest *)this);
  return this;
}
