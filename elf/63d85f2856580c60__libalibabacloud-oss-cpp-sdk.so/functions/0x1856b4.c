// 功能：析构 GetBucketAclResult 对象。
// 名称：~GetBucketAclResult
// 地址：0x1856b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclResult::~GetBucketAclResult() */

GetBucketAclResult * __thiscall
AlibabaCloud::OSS::GetBucketAclResult::~GetBucketAclResult(GetBucketAclResult *this)

{
  ~GetBucketAclResult(this);
  operator_delete(this);
  return this;
}
