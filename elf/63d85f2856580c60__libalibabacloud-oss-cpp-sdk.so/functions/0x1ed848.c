// 功能：构造 GetBucketRequestPaymentRequest 对象。
// 名称：GetBucketRequestPaymentRequest
// 地址：0x1ed848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRequestPaymentRequest::GetBucketRequestPaymentRequest(std::__cxx11::string
   const&) */

GetBucketRequestPaymentRequest * __thiscall
AlibabaCloud::OSS::GetBucketRequestPaymentRequest::GetBucketRequestPaymentRequest
          (GetBucketRequestPaymentRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketRequestPaymentRequest_00273edc;
  return this;
}
