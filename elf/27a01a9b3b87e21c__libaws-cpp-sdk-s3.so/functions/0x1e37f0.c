// 功能：构造 GetBucketIntelligentTieringConfigurationResult 对象。
// 名称：GetBucketIntelligentTieringConfigurationResult
// 地址：0x1e37f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::GetBucketIntelligentTieringConfigurationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketIntelligentTieringConfigurationResult * __thiscall
Aws::S3::Model::GetBucketIntelligentTieringConfigurationResult::
GetBucketIntelligentTieringConfigurationResult
          (GetBucketIntelligentTieringConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  IntelligentTieringConfiguration::IntelligentTieringConfiguration
            ((IntelligentTieringConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0xc0));
  operator=(this,param_1);
  return this;
}
