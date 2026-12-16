// 功能：构造 PutBucketEncryptionRequest 对象。
// 名称：PutBucketEncryptionRequest
// 地址：0x20c2a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketEncryptionRequest::PutBucketEncryptionRequest() */

PutBucketEncryptionRequest * __thiscall
Aws::S3::Model::PutBucketEncryptionRequest::PutBucketEncryptionRequest
          (PutBucketEncryptionRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketEncryptionRequest_00341ca8;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketEncryptionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketEncryptionRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketEncryptionRequest)0x0;
  ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration
            ((ServerSideEncryptionConfiguration *)(this + 0xc4));
  this[0xd4] = (PutBucketEncryptionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (PutBucketEncryptionRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xf4));
  this[0x10c] = (PutBucketEncryptionRequest)0x0;
  return this;
}
