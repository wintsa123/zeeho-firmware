// 功能：构造 PutObjectRetentionRequest 对象。
// 名称：PutObjectRetentionRequest
// 地址：0x2150f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionRequest::PutObjectRetentionRequest() */

PutObjectRetentionRequest * __thiscall
Aws::S3::Model::PutObjectRetentionRequest::PutObjectRetentionRequest
          (PutObjectRetentionRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutObjectRetentionRequest_00341128;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutObjectRetentionRequest)0x0;
  ObjectLockRetention::ObjectLockRetention((ObjectLockRetention *)(this + 0xc0));
  this[0xe0] = (PutObjectRetentionRequest)0x0;
  *(undefined4 *)(this + 0xe4) = 0;
  this[0xe8] = (PutObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xec));
  this[0x104] = (PutObjectRetentionRequest)0x0;
  this[0x105] = (PutObjectRetentionRequest)0x0;
  this[0x106] = (PutObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x108));
  this[0x120] = (PutObjectRetentionRequest)0x0;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x128] = (PutObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 300));
  this[0x144] = (PutObjectRetentionRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x148));
  this[0x160] = (PutObjectRetentionRequest)0x0;
  return this;
}
