// 功能：构造 PutBucketTaggingRequest 对象。
// 名称：PutBucketTaggingRequest
// 地址：0x20ffc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketTaggingRequest::PutBucketTaggingRequest() */

PutBucketTaggingRequest * __thiscall
Aws::S3::Model::PutBucketTaggingRequest::PutBucketTaggingRequest(PutBucketTaggingRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketTaggingRequest_003415a0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketTaggingRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketTaggingRequest)0x0;
  Tagging::Tagging((Tagging *)(this + 0xc4));
  this[0xd4] = (PutBucketTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (PutBucketTaggingRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xf4));
  this[0x10c] = (PutBucketTaggingRequest)0x0;
  return this;
}
