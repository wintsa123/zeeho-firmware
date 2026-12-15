// 功能：析构 GetBucketRequestPaymentResult 对象。
// 名称：~GetBucketRequestPaymentResult
// 地址：0x2b8abc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketRequestPaymentResult::~GetBucketRequestPaymentResult() */

GetBucketRequestPaymentResult * __thiscall
Aws::S3::Model::GetBucketRequestPaymentResult::~GetBucketRequestPaymentResult
          (GetBucketRequestPaymentResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
