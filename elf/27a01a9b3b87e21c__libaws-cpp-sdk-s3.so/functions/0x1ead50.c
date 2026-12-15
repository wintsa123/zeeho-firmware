// 功能：构造 GetObjectLockConfigurationResult 对象。
// 名称：GetObjectLockConfigurationResult
// 地址：0x1ead50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLockConfigurationResult::GetObjectLockConfigurationResult() */

GetObjectLockConfigurationResult * __thiscall
Aws::S3::Model::GetObjectLockConfigurationResult::GetObjectLockConfigurationResult
          (GetObjectLockConfigurationResult *this)

{
  ObjectLockConfiguration::ObjectLockConfiguration((ObjectLockConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x28));
  return this;
}
