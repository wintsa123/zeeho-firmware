// 功能：构造 GetBucketInventoryConfigurationRequest 对象。
// 名称：GetBucketInventoryConfigurationRequest
// 地址：0x1e38f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest()
    */

GetBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationRequest::GetBucketInventoryConfigurationRequest
          (GetBucketInventoryConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetBucketInventoryConfigurationRequest_003435a4;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetBucketInventoryConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd8));
  this[0xf0] = (GetBucketInventoryConfigurationRequest)0x0;
  return this;
}
