// 功能：析构 PutBucketAnalyticsConfigurationRequest 对象。
// 名称：~PutBucketAnalyticsConfigurationRequest
// 地址：0x30a038
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::~PutBucketAnalyticsConfigurationRequest()
    */

PutBucketAnalyticsConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAnalyticsConfigurationRequest::~PutBucketAnalyticsConfigurationRequest
          (PutBucketAnalyticsConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketAnalyticsConfigurationRequest_00341df0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1f8));
  std::__cxx11::string::~string((string *)(this + 0x1dc));
  AnalyticsConfiguration::~AnalyticsConfiguration((AnalyticsConfiguration *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
