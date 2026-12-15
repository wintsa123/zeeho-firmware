// 功能：构造 PutBucketAnalyticsConfigurationRequest 对象。
// 名称：PutBucketAnalyticsConfigurationRequest
// 地址：0x20b764
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::PutBucketAnalyticsConfigurationRequest()
    */

PutBucketAnalyticsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::PutBucketAnalyticsConfigurationRequest
          (PutBucketAnalyticsConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketAnalyticsConfigurationRequest_00341df0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketAnalyticsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketAnalyticsConfigurationRequest)0x0;
  AnalyticsConfiguration::AnalyticsConfiguration((AnalyticsConfiguration *)(this + 0xbc));
  this[0x1d8] = (PutBucketAnalyticsConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1dc));
  this[500] = (PutBucketAnalyticsConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1f8));
  this[0x210] = (PutBucketAnalyticsConfigurationRequest)0x0;
  return this;
}
