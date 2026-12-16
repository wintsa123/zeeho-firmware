// 功能：析构 UploadPartCopyResult 对象。
// 名称：~UploadPartCopyResult
// 地址：0x1853a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyResult::~UploadPartCopyResult() */

UploadPartCopyResult * __thiscall
AlibabaCloud::OSS::UploadPartCopyResult::~UploadPartCopyResult(UploadPartCopyResult *this)

{
  ~UploadPartCopyResult(this);
  operator_delete(this);
  return this;
}
