// 功能：析构 MultiCopyObjectRequest 对象。
// 名称：~MultiCopyObjectRequest
// 地址：0x19d32c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest() */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest(MultiCopyObjectRequest *this)

{
  *(undefined ***)this = &PTR__MultiCopyObjectRequest_00274c40;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x140));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf8));
  OssResumableBaseRequest::~OssResumableBaseRequest((OssResumableBaseRequest *)this);
  return this;
}
