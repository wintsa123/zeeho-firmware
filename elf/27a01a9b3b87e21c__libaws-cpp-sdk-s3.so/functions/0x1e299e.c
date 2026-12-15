// 功能：构造 GetBucketAnalyticsConfigurationResult 对象。
// 名称：GetBucketAnalyticsConfigurationResult
// 地址：0x1e299e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAnalyticsConfigurationResult::GetBucketAnalyticsConfigurationResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketAnalyticsConfigurationResult * __thiscall
Aws::S3::Model::GetBucketAnalyticsConfigurationResult::GetBucketAnalyticsConfigurationResult
          (GetBucketAnalyticsConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  AnalyticsConfiguration::AnalyticsConfiguration((AnalyticsConfiguration *)this);
  std::__cxx11::string::string((string *)(this + 0x11c));
  operator=(this,param_1);
  return this;
}
