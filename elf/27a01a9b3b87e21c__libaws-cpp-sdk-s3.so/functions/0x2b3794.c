// 功能：析构 AnalyticsConfiguration 对象。
// 名称：~AnalyticsConfiguration
// 地址：0x2b3794
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsConfiguration::~AnalyticsConfiguration() */

AnalyticsConfiguration * __thiscall
Aws::S3::Model::AnalyticsConfiguration::~AnalyticsConfiguration(AnalyticsConfiguration *this)

{
  StorageClassAnalysis::~StorageClassAnalysis((StorageClassAnalysis *)(this + 0xa8));
  AnalyticsFilter::~AnalyticsFilter((AnalyticsFilter *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
