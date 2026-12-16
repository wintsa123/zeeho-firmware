// 功能：析构 SetBucketQosInfoRequest 对象。
// 名称：~SetBucketQosInfoRequest
// 地址：0x20f690
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketQosInfoRequest::~SetBucketQosInfoRequest() */

SetBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::SetBucketQosInfoRequest::~SetBucketQosInfoRequest(SetBucketQosInfoRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketQosInfoRequest_002749d0;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
