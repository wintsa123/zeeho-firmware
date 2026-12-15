// 功能：析构 GetBucketInfoRequest 对象。
// 名称：~GetBucketInfoRequest
// 地址：0x185c14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoRequest::~GetBucketInfoRequest() */

GetBucketInfoRequest * __thiscall
AlibabaCloud::OSS::GetBucketInfoRequest::~GetBucketInfoRequest(GetBucketInfoRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketInfoRequest_00273dc4;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
