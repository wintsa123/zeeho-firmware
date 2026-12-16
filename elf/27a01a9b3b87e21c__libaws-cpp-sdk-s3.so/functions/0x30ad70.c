// 功能：析构 GetObjectAclRequest 对象。
// 名称：~GetObjectAclRequest
// 地址：0x30ad70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclRequest::~GetObjectAclRequest() */

GetObjectAclRequest * __thiscall
Aws::S3::Model::GetObjectAclRequest::~GetObjectAclRequest(GetObjectAclRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectAclRequest_00342cac;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
