// 功能：析构 GetBucketPaymentResult 对象。
// 名称：~GetBucketPaymentResult
// 地址：0x19cd88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPaymentResult::~GetBucketPaymentResult() */

GetBucketPaymentResult * __thiscall
AlibabaCloud::OSS::GetBucketPaymentResult::~GetBucketPaymentResult(GetBucketPaymentResult *this)

{
  ~GetBucketPaymentResult(this);
  operator_delete(this);
  return this;
}
