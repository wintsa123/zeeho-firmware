// 功能：析构 GetObjectLockConfigurationRequest 对象。
// 名称：~GetObjectLockConfigurationRequest
// 地址：0x30ac14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLockConfigurationRequest::~GetObjectLockConfigurationRequest() */

GetObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::GetObjectLockConfigurationRequest::~GetObjectLockConfigurationRequest
          (GetObjectLockConfigurationRequest *this)

{
  ~GetObjectLockConfigurationRequest(this);
  operator_delete(this);
  return this;
}
