// 功能：析构 PutObjectLegalHoldResult 对象。
// 名称：~PutObjectLegalHoldResult
// 地址：0x2ba2de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLegalHoldResult::~PutObjectLegalHoldResult() */

PutObjectLegalHoldResult * __thiscall
Aws::S3::Model::PutObjectLegalHoldResult::~PutObjectLegalHoldResult(PutObjectLegalHoldResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
