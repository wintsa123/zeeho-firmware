// 功能：构造 PutObjectLockConfigurationRequest 对象。
// 名称：PutObjectLockConfigurationRequest
// 地址：0x212720
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationRequest::PutObjectLockConfigurationRequest() */

PutObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::PutObjectLockConfigurationRequest::PutObjectLockConfigurationRequest
          (PutObjectLockConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutObjectLockConfigurationRequest_0034126c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutObjectLockConfigurationRequest)0x0;
  ObjectLockConfiguration::ObjectLockConfiguration((ObjectLockConfiguration *)(this + 0xa0));
  this[200] = (PutObjectLockConfigurationRequest)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xd0] = (PutObjectLockConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd4));
  this[0xec] = (PutObjectLockConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  this[0x108] = (PutObjectLockConfigurationRequest)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x110] = (PutObjectLockConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x114));
  this[300] = (PutObjectLockConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x130));
  this[0x148] = (PutObjectLockConfigurationRequest)0x0;
  return this;
}
