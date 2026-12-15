// 功能：构造 PutObjectLockConfigurationResult 对象。
// 名称：PutObjectLockConfigurationResult
// 地址：0x2d062e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationResult::PutObjectLockConfigurationResult(Aws::S3::Model::PutObjectLockConfigurationResult&&)
    */

PutObjectLockConfigurationResult * __thiscall
Aws::S3::Model::PutObjectLockConfigurationResult::PutObjectLockConfigurationResult
          (PutObjectLockConfigurationResult *this,PutObjectLockConfigurationResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
