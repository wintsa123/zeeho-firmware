// 功能：构造 CreateBucketRequest 对象。
// 名称：CreateBucketRequest
// 地址：0x1d6354
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketRequest::CreateBucketRequest() */

CreateBucketRequest * __thiscall
Aws::S3::Model::CreateBucketRequest::CreateBucketRequest(CreateBucketRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__CreateBucketRequest_003445a8;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x8c));
  this[0xa4] = (CreateBucketRequest)0x0;
  CreateBucketConfiguration::CreateBucketConfiguration((CreateBucketConfiguration *)(this + 0xa8));
  this[0xec] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  this[0x108] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x10c));
  this[0x124] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x128));
  this[0x140] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x144));
  this[0x15c] = (CreateBucketRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x160));
  this[0x178] = (CreateBucketRequest)0x0;
  this[0x179] = (CreateBucketRequest)0x0;
  this[0x17a] = (CreateBucketRequest)0x0;
  *(undefined4 *)(this + 0x17c) = 0;
  this[0x180] = (CreateBucketRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x184));
  this[0x19c] = (CreateBucketRequest)0x0;
  return this;
}
