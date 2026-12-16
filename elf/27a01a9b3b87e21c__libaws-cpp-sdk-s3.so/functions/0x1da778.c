// 功能：构造 DeleteBucketInventoryConfigurationRequest 对象。
// 名称：DeleteBucketInventoryConfigurationRequest
// 地址：0x1da778
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketInventoryConfigurationRequest::DeleteBucketInventoryConfigurationRequest()
    */

DeleteBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::DeleteBucketInventoryConfigurationRequest::DeleteBucketInventoryConfigurationRequest
          (DeleteBucketInventoryConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__DeleteBucketInventoryConfigurationRequest_003441d0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (DeleteBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (DeleteBucketInventoryConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (DeleteBucketInventoryConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd8));
  this[0xf0] = (DeleteBucketInventoryConfigurationRequest)0x0;
  return this;
}
