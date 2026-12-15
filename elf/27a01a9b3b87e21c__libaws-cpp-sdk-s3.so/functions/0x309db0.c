// 功能：析构 PutBucketLifecycleConfigurationRequest 对象。
// 名称：~PutBucketLifecycleConfigurationRequest
// 地址：0x309db0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLifecycleConfigurationRequest::~PutBucketLifecycleConfigurationRequest()
    */

PutBucketLifecycleConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketLifecycleConfigurationRequest::~PutBucketLifecycleConfigurationRequest
          (PutBucketLifecycleConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketLifecycleConfigurationRequest_00341abc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  BucketLifecycleConfiguration::~BucketLifecycleConfiguration
            ((BucketLifecycleConfiguration *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
