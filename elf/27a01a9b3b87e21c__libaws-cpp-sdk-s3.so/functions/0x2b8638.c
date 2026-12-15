// 功能：析构 GetBucketIntelligentTieringConfigurationResult 对象。
// 名称：~GetBucketIntelligentTieringConfigurationResult
// 地址：0x2b8638
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::~GetBucketIntelligentTieringConfigurationResult()
    */

GetBucketIntelligentTieringConfigurationResult * __thiscall
Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::
~GetBucketIntelligentTieringConfigurationResult
          (GetBucketIntelligentTieringConfigurationResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xc0));
  IntelligentTieringConfiguration::~IntelligentTieringConfiguration
            ((IntelligentTieringConfiguration *)this);
  return this;
}
