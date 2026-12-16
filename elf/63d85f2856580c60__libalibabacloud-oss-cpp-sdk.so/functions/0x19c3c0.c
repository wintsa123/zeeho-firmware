// 功能：析构 DeleteObjectTaggingResult 对象。
// 名称：~DeleteObjectTaggingResult
// 地址：0x19c3c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingResult::~DeleteObjectTaggingResult() */

DeleteObjectTaggingResult * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingResult::~DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this)

{
  ~DeleteObjectTaggingResult(this);
  operator_delete(this);
  return this;
}
