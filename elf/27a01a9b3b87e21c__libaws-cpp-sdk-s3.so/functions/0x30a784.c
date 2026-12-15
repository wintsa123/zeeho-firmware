// 功能：析构 HeadObjectRequest 对象。
// 名称：~HeadObjectRequest
// 地址：0x30a784
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectRequest::~HeadObjectRequest() */

HeadObjectRequest * __thiscall
Aws::S3::Model::HeadObjectRequest::~HeadObjectRequest(HeadObjectRequest *this)

{
  *(undefined ***)this = &PTR__HeadObjectRequest_00342644;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1e0));
  std::__cxx11::string::~string((string *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 400));
  std::__cxx11::string::~string((string *)(this + 0x174));
  std::__cxx11::string::~string((string *)(this + 0x158));
  std::__cxx11::string::~string((string *)(this + 0x13c));
  std::__cxx11::string::~string((string *)(this + 0x120));
  std::__cxx11::string::~string((string *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
