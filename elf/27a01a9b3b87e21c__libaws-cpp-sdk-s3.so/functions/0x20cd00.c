// 功能：构造 PutBucketInventoryConfigurationRequest 对象。
// 名称：PutBucketInventoryConfigurationRequest
// 地址：0x20cd00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketInventoryConfigurationRequest::PutBucketInventoryConfigurationRequest()
    */

PutBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketInventoryConfigurationRequest::PutBucketInventoryConfigurationRequest
          (PutBucketInventoryConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketInventoryConfigurationRequest_00341b60;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketInventoryConfigurationRequest)0x0;
  InventoryConfiguration::InventoryConfiguration((InventoryConfiguration *)(this + 0xbc));
  this[0x1a8] = (PutBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1ac));
  this[0x1c4] = (PutBucketInventoryConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1c8));
  this[0x1e0] = (PutBucketInventoryConfigurationRequest)0x0;
  return this;
}
