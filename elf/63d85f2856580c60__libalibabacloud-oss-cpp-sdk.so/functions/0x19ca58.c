// 功能：析构 GetBucketWormResult 对象。
// 名称：~GetBucketWormResult
// 地址：0x19ca58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormResult::~GetBucketWormResult() */

GetBucketWormResult * __thiscall
AlibabaCloud::OSS::GetBucketWormResult::~GetBucketWormResult(GetBucketWormResult *this)

{
  ~GetBucketWormResult(this);
  operator_delete(this);
  return this;
}
