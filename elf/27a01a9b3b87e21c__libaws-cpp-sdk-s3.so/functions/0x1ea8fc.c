// 功能：构造 GetObjectLegalHoldResult 对象。
// 名称：GetObjectLegalHoldResult
// 地址：0x1ea8fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLegalHoldResult::GetObjectLegalHoldResult() */

GetObjectLegalHoldResult * __thiscall
Aws::S3::Model::GetObjectLegalHoldResult::GetObjectLegalHoldResult(GetObjectLegalHoldResult *this)

{
  ObjectLockLegalHold::ObjectLockLegalHold((ObjectLockLegalHold *)this);
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
