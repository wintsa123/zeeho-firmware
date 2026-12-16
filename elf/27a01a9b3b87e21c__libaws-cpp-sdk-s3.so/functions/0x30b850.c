// 功能：析构 DeleteObjectRequest 对象。
// 名称：~DeleteObjectRequest
// 地址：0x30b850
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectRequest::~DeleteObjectRequest() */

DeleteObjectRequest * __thiscall
Aws::S3::Model::DeleteObjectRequest::~DeleteObjectRequest(DeleteObjectRequest *this)

{
  *(undefined ***)this = &PTR__DeleteObjectRequest_00343c0c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x118));
  std::__cxx11::string::~string((string *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
