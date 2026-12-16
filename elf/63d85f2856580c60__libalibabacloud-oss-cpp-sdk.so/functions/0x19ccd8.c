// 功能：析构 GetBucketTaggingResult 对象。
// 名称：~GetBucketTaggingResult
// 地址：0x19ccd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketTaggingResult::~GetBucketTaggingResult() */

GetBucketTaggingResult * __thiscall
AlibabaCloud::OSS::GetBucketTaggingResult::~GetBucketTaggingResult(GetBucketTaggingResult *this)

{
  ~GetBucketTaggingResult(this);
  operator_delete(this);
  return this;
}
