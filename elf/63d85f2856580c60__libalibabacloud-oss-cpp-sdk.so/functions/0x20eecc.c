// 功能：析构 SetBucketRequestPaymentRequest 对象。
// 名称：~SetBucketRequestPaymentRequest
// 地址：0x20eecc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRequestPaymentRequest::~SetBucketRequestPaymentRequest() */

SetBucketRequestPaymentRequest * __thiscall
AlibabaCloud::OSS::SetBucketRequestPaymentRequest::~SetBucketRequestPaymentRequest
          (SetBucketRequestPaymentRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketRequestPaymentRequest_00274960;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
