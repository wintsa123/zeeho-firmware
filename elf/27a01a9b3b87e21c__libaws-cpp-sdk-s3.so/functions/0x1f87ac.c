// 功能：构造 ListBucketAnalyticsConfigurationsRequest 对象。
// 名称：ListBucketAnalyticsConfigurationsRequest
// 地址：0x1f87ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketAnalyticsConfigurationsRequest::ListBucketAnalyticsConfigurationsRequest()
    */

ListBucketAnalyticsConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketAnalyticsConfigurationsRequest::ListBucketAnalyticsConfigurationsRequest
          (ListBucketAnalyticsConfigurationsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListBucketAnalyticsConfigurationsRequest_003425a0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListBucketAnalyticsConfigurationsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListBucketAnalyticsConfigurationsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (ListBucketAnalyticsConfigurationsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd8));
  this[0xf0] = (ListBucketAnalyticsConfigurationsRequest)0x0;
  return this;
}
