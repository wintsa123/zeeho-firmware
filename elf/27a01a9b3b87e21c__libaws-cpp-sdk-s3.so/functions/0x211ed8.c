// 功能：构造 PutObjectLegalHoldRequest 对象。
// 名称：PutObjectLegalHoldRequest
// 地址：0x211ed8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLegalHoldRequest::PutObjectLegalHoldRequest() */

PutObjectLegalHoldRequest * __thiscall
Aws::S3::Model::PutObjectLegalHoldRequest::PutObjectLegalHoldRequest
          (PutObjectLegalHoldRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutObjectLegalHoldRequest_00341310;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutObjectLegalHoldRequest)0x0;
  ObjectLockLegalHold::ObjectLockLegalHold((ObjectLockLegalHold *)(this + 0xbc));
  this[0xc4] = (PutObjectLegalHoldRequest)0x0;
  *(undefined4 *)(this + 200) = 0;
  this[0xcc] = (PutObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  this[0xe8] = (PutObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xec));
  this[0x104] = (PutObjectLegalHoldRequest)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (PutObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x110));
  this[0x128] = (PutObjectLegalHoldRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 300));
  this[0x144] = (PutObjectLegalHoldRequest)0x0;
  return this;
}
