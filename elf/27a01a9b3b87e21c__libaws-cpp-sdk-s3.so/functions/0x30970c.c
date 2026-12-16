// 功能：析构 PutObjectLegalHoldRequest 对象。
// 名称：~PutObjectLegalHoldRequest
// 地址：0x30970c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLegalHoldRequest::~PutObjectLegalHoldRequest() */

PutObjectLegalHoldRequest * __thiscall
Aws::S3::Model::PutObjectLegalHoldRequest::~PutObjectLegalHoldRequest
          (PutObjectLegalHoldRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectLegalHoldRequest_00341310;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
