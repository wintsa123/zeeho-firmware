// 功能：析构 RestoreObjectRequest 对象。
// 名称：~RestoreObjectRequest
// 地址：0x3092cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectRequest::~RestoreObjectRequest() */

RestoreObjectRequest * __thiscall
Aws::S3::Model::RestoreObjectRequest::~RestoreObjectRequest(RestoreObjectRequest *this)

{
  *(undefined ***)this = &PTR__RestoreObjectRequest_00340f3c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x388));
  std::__cxx11::string::~string((string *)(this + 0x36c));
  RestoreRequest::~RestoreRequest((RestoreRequest *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
