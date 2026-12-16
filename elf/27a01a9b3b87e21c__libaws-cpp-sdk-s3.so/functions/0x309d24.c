// 功能：析构 PutBucketLoggingRequest 对象。
// 名称：~PutBucketLoggingRequest
// 地址：0x309d24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLoggingRequest::~PutBucketLoggingRequest() */

PutBucketLoggingRequest * __thiscall
Aws::S3::Model::PutBucketLoggingRequest::~PutBucketLoggingRequest(PutBucketLoggingRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketLoggingRequest_00341a18;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x104));
  BucketLoggingStatus::~BucketLoggingStatus((BucketLoggingStatus *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
