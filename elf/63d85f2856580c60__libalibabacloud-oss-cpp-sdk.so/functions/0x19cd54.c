// 功能：析构 GetBucketPaymentResult 对象。
// 名称：~GetBucketPaymentResult
// 地址：0x19cd54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPaymentResult::~GetBucketPaymentResult() */

GetBucketPaymentResult * __thiscall
AlibabaCloud::OSS::GetBucketPaymentResult::~GetBucketPaymentResult(GetBucketPaymentResult *this)

{
  *(undefined ***)this = &PTR__GetBucketPaymentResult_00272c4c;
  OssResult::~OssResult((OssResult *)this);
  return this;
}
