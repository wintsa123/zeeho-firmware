// 功能：析构 SetBucketLoggingRequest 对象。
// 名称：~SetBucketLoggingRequest
// 地址：0x185840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLoggingRequest::~SetBucketLoggingRequest() */

SetBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketLoggingRequest::~SetBucketLoggingRequest(SetBucketLoggingRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketLoggingRequest_00274928;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
