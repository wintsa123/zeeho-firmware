// 功能：析构 GetBucketWebsiteRequest 对象。
// 名称：~GetBucketWebsiteRequest
// 地址：0x185cbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteRequest::~GetBucketWebsiteRequest() */

GetBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteRequest::~GetBucketWebsiteRequest(GetBucketWebsiteRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketWebsiteRequest_0027409c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
