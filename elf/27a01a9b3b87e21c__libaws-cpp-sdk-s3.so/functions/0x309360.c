// 功能：析构 PutPublicAccessBlockRequest 对象。
// 名称：~PutPublicAccessBlockRequest
// 地址：0x309360
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutPublicAccessBlockRequest::~PutPublicAccessBlockRequest() */

PutPublicAccessBlockRequest * __thiscall
Aws::S3::Model::PutPublicAccessBlockRequest::~PutPublicAccessBlockRequest
          (PutPublicAccessBlockRequest *this)

{
  *(undefined ***)this = &PTR__PutPublicAccessBlockRequest_00340fe0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xe8));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
