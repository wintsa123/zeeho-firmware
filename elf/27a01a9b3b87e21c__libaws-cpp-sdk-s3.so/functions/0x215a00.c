// 功能：构造 PutObjectTaggingRequest 对象。
// 名称：PutObjectTaggingRequest
// 地址：0x215a00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingRequest::PutObjectTaggingRequest() */

PutObjectTaggingRequest * __thiscall
Aws::S3::Model::PutObjectTaggingRequest::PutObjectTaggingRequest(PutObjectTaggingRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutObjectTaggingRequest_00341084;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (PutObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (PutObjectTaggingRequest)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (PutObjectTaggingRequest)0x0;
  Tagging::Tagging((Tagging *)(this + 0xfc));
  this[0x10c] = (PutObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x110));
  this[0x128] = (PutObjectTaggingRequest)0x0;
  *(undefined4 *)(this + 300) = 0;
  this[0x130] = (PutObjectTaggingRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x134));
  this[0x14c] = (PutObjectTaggingRequest)0x0;
  return this;
}
