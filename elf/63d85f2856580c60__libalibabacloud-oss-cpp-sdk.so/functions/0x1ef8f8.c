// 功能：析构 GetBucketVersioningRequest 对象。
// 名称：~GetBucketVersioningRequest
// 地址：0x1ef8f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningRequest::~GetBucketVersioningRequest() */

GetBucketVersioningRequest * __thiscall
AlibabaCloud::OSS::GetBucketVersioningRequest::~GetBucketVersioningRequest
          (GetBucketVersioningRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketVersioningRequest_00274064;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
