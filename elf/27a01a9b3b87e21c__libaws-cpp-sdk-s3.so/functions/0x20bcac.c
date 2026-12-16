// 功能：构造 PutBucketCorsRequest 对象。
// 名称：PutBucketCorsRequest
// 地址：0x20bcac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketCorsRequest::PutBucketCorsRequest() */

PutBucketCorsRequest * __thiscall
Aws::S3::Model::PutBucketCorsRequest::PutBucketCorsRequest(PutBucketCorsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketCorsRequest_00341d4c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketCorsRequest)0x0;
  CORSConfiguration::CORSConfiguration((CORSConfiguration *)(this + 0xa0));
  this[0xb0] = (PutBucketCorsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xb4));
  this[0xcc] = (PutBucketCorsRequest)0x0;
  *(undefined4 *)(this + 0xd0) = 0;
  this[0xd4] = (PutBucketCorsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (PutBucketCorsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xf4));
  this[0x10c] = (PutBucketCorsRequest)0x0;
  return this;
}
