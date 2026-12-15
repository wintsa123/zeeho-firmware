// 功能：构造 SetBucketRequestPaymentRequest 对象。
// 名称：SetBucketRequestPaymentRequest
// 地址：0x20eca2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRequestPaymentRequest::SetBucketRequestPaymentRequest(std::__cxx11::string
   const&, AlibabaCloud::OSS::RequestPayer) */

SetBucketRequestPaymentRequest * __thiscall
AlibabaCloud::OSS::SetBucketRequestPaymentRequest::SetBucketRequestPaymentRequest
          (SetBucketRequestPaymentRequest *this,string *param_1,undefined4 param_3)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketRequestPaymentRequest_00274960;
  *(undefined4 *)(this + 0x74) = param_3;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
