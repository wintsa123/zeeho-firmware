// 功能：析构 PutBucketIntelligentTieringConfigurationRequest 对象。
// 名称：~PutBucketIntelligentTieringConfigurationRequest
// 地址：0x309eb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::~PutBucketIntelligentTieringConfigurationRequest()
    */

PutBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketIntelligentTieringConfigurationRequest::
~PutBucketIntelligentTieringConfigurationRequest
          (PutBucketIntelligentTieringConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketIntelligentTieringConfigurationRequest_00341c04;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x180));
  IntelligentTieringConfiguration::~IntelligentTieringConfiguration
            ((IntelligentTieringConfiguration *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
