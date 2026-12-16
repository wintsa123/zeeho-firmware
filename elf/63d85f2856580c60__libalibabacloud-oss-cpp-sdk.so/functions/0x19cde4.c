// 功能：析构 GetBucketPolicyResult 对象。
// 名称：~GetBucketPolicyResult
// 地址：0x19cde4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyResult::~GetBucketPolicyResult() */

GetBucketPolicyResult * __thiscall
AlibabaCloud::OSS::GetBucketPolicyResult::~GetBucketPolicyResult(GetBucketPolicyResult *this)

{
  ~GetBucketPolicyResult(this);
  operator_delete(this);
  return this;
}
