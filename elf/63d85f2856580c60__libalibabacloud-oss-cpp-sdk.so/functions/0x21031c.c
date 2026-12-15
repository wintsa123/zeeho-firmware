// 功能：析构 SetBucketTaggingRequest 对象。
// 名称：~SetBucketTaggingRequest
// 地址：0x21031c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketTaggingRequest::~SetBucketTaggingRequest() */

SetBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketTaggingRequest::~SetBucketTaggingRequest(SetBucketTaggingRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketTaggingRequest_00274a78;
  Tagging::~Tagging((Tagging *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
