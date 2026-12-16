// 功能：析构 ListBucketInventoryConfigurationsRequest 对象。
// 名称：~ListBucketInventoryConfigurationsRequest
// 地址：0x30a61c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsRequest::~ListBucketInventoryConfigurationsRequest()
    */

ListBucketInventoryConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsRequest::~ListBucketInventoryConfigurationsRequest
          (ListBucketInventoryConfigurationsRequest *this)

{
  *(undefined ***)this = &PTR__ListBucketInventoryConfigurationsRequest_00342458;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
