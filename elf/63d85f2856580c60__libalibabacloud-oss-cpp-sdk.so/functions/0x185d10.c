// 功能：析构 GetBucketRefererRequest 对象。
// 名称：~GetBucketRefererRequest
// 地址：0x185d10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererRequest::~GetBucketRefererRequest() */

GetBucketRefererRequest * __thiscall
AlibabaCloud::OSS::GetBucketRefererRequest::~GetBucketRefererRequest(GetBucketRefererRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketRefererRequest_00273f84;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
