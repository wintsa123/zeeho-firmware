// 功能：析构 GetBucketCorsResult 对象。
// 名称：~GetBucketCorsResult
// 地址：0x19ce94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsResult::~GetBucketCorsResult() */

GetBucketCorsResult * __thiscall
AlibabaCloud::OSS::GetBucketCorsResult::~GetBucketCorsResult(GetBucketCorsResult *this)

{
  ~GetBucketCorsResult(this);
  operator_delete(this);
  return this;
}
