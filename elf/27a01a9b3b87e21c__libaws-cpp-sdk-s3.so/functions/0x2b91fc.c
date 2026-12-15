// 功能：析构 GetObjectLegalHoldResult 对象。
// 名称：~GetObjectLegalHoldResult
// 地址：0x2b91fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLegalHoldResult::~GetObjectLegalHoldResult() */

GetObjectLegalHoldResult * __thiscall
Aws::S3::Model::GetObjectLegalHoldResult::~GetObjectLegalHoldResult(GetObjectLegalHoldResult *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
