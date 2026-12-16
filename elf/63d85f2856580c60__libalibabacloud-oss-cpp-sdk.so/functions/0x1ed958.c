// 功能：析构 GetBucketRequestPaymentRequest 对象。
// 名称：~GetBucketRequestPaymentRequest
// 地址：0x1ed958
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRequestPaymentRequest::~GetBucketRequestPaymentRequest() */

GetBucketRequestPaymentRequest * __thiscall
AlibabaCloud::OSS::GetBucketRequestPaymentRequest::~GetBucketRequestPaymentRequest
          (GetBucketRequestPaymentRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketRequestPaymentRequest_00273edc;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
