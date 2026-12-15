// 功能：析构 PutBucketVersioningRequest 对象。
// 名称：~PutBucketVersioningRequest
// 地址：0x309904
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketVersioningRequest::~PutBucketVersioningRequest() */

PutBucketVersioningRequest * __thiscall
Aws::S3::Model::PutBucketVersioningRequest::~PutBucketVersioningRequest
          (PutBucketVersioningRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketVersioningRequest_003414fc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
