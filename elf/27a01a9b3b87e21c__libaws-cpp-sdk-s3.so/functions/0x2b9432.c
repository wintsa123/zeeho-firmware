// 功能：析构 HeadBucketResult 对象。
// 名称：~HeadBucketResult
// 地址：0x2b9432
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadBucketResult::~HeadBucketResult() */

HeadBucketResult * __thiscall
Aws::S3::Model::HeadBucketResult::~HeadBucketResult(HeadBucketResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
