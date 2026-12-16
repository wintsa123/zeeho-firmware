// 功能：析构 GetBucketEncryptionResult 对象。
// 名称：~GetBucketEncryptionResult
// 地址：0x2b85d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketEncryptionResult::~GetBucketEncryptionResult() */

GetBucketEncryptionResult * __thiscall
Aws::S3::Model::GetBucketEncryptionResult::~GetBucketEncryptionResult
          (GetBucketEncryptionResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x10));
  ServerSideEncryptionConfiguration::~ServerSideEncryptionConfiguration
            ((ServerSideEncryptionConfiguration *)this);
  return this;
}
