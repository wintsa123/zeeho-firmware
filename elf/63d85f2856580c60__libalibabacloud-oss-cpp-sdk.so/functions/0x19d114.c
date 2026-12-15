// 功能：析构 GetBucketInfoResult 对象。
// 名称：~GetBucketInfoResult
// 地址：0x19d114
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoResult::~GetBucketInfoResult() */

GetBucketInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketInfoResult::~GetBucketInfoResult(GetBucketInfoResult *this)

{
  ~GetBucketInfoResult(this);
  operator_delete(this);
  return this;
}
