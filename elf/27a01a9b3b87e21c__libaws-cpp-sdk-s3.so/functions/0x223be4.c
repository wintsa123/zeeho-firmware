// 功能：构造 UploadPartCopyRequest 对象。
// 名称：UploadPartCopyRequest
// 地址：0x223be4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyRequest::UploadPartCopyRequest() */

UploadPartCopyRequest * __thiscall
Aws::S3::Model::UploadPartCopyRequest::UploadPartCopyRequest(UploadPartCopyRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__UploadPartCopyRequest_00340dc0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (UploadPartCopyRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0xd8));
  this[0xe8] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xec));
  this[0x104] = (UploadPartCopyRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x108));
  this[0x118] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x11c));
  this[0x134] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x138));
  this[0x150] = (UploadPartCopyRequest)0x0;
  *(undefined4 *)(this + 0x154) = 0;
  this[0x158] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x15c));
  this[0x174] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x178));
  this[400] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x194));
  this[0x1ac] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1b0));
  this[0x1c8] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1cc));
  this[0x1e4] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1e8));
  this[0x200] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x204));
  this[0x21c] = (UploadPartCopyRequest)0x0;
  *(undefined4 *)(this + 0x220) = 0;
  this[0x224] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x228));
  this[0x240] = (UploadPartCopyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x244));
  this[0x25c] = (UploadPartCopyRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x260));
  this[0x278] = (UploadPartCopyRequest)0x0;
  return this;
}
