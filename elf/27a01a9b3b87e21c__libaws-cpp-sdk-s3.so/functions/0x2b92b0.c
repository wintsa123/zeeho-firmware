// 功能：析构 GetObjectRetentionResult 对象。
// 名称：~GetObjectRetentionResult
// 地址：0x2b92b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRetentionResult::~GetObjectRetentionResult() */

GetObjectRetentionResult * __thiscall
Aws::S3::Model::GetObjectRetentionResult::~GetObjectRetentionResult(GetObjectRetentionResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x20));
  return this;
}
