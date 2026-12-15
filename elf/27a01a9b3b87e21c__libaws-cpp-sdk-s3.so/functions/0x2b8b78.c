// 功能：析构 GetBucketVersioningResult 对象。
// 名称：~GetBucketVersioningResult
// 地址：0x2b8b78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketVersioningResult::~GetBucketVersioningResult() */

GetBucketVersioningResult * __thiscall
Aws::S3::Model::GetBucketVersioningResult::~GetBucketVersioningResult
          (GetBucketVersioningResult *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
