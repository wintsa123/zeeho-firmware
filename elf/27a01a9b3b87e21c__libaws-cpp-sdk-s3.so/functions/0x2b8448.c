// 功能：析构 GetBucketAccelerateConfigurationResult 对象。
// 名称：~GetBucketAccelerateConfigurationResult
// 地址：0x2b8448
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAccelerateConfigurationResult::~GetBucketAccelerateConfigurationResult()
    */

GetBucketAccelerateConfigurationResult * __thiscall
Aws::S3::Model::GetBucketAccelerateConfigurationResult::~GetBucketAccelerateConfigurationResult
          (GetBucketAccelerateConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
