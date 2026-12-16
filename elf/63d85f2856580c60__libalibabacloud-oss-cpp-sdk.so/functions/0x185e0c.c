// 功能：析构 GetBucketCorsRequest 对象。
// 名称：~GetBucketCorsRequest
// 地址：0x185e0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsRequest::~GetBucketCorsRequest() */

GetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::GetBucketCorsRequest::~GetBucketCorsRequest(GetBucketCorsRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketCorsRequest_00273d54;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
