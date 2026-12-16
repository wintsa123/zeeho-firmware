// 功能：析构 UploadPartCopyRequest 对象。
// 名称：~UploadPartCopyRequest
// 地址：0x309050
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyRequest::~UploadPartCopyRequest() */

UploadPartCopyRequest * __thiscall
Aws::S3::Model::UploadPartCopyRequest::~UploadPartCopyRequest(UploadPartCopyRequest *this)

{
  *(undefined ***)this = &PTR__UploadPartCopyRequest_00340dc0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x260));
  std::__cxx11::string::~string((string *)(this + 0x244));
  std::__cxx11::string::~string((string *)(this + 0x228));
  std::__cxx11::string::~string((string *)(this + 0x204));
  std::__cxx11::string::~string((string *)(this + 0x1e8));
  std::__cxx11::string::~string((string *)(this + 0x1cc));
  std::__cxx11::string::~string((string *)(this + 0x1b0));
  std::__cxx11::string::~string((string *)(this + 0x194));
  std::__cxx11::string::~string((string *)(this + 0x178));
  std::__cxx11::string::~string((string *)(this + 0x15c));
  std::__cxx11::string::~string((string *)(this + 0x138));
  std::__cxx11::string::~string((string *)(this + 0x11c));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
