// 功能：析构 MetricsConfiguration 对象。
// 名称：~MetricsConfiguration
// 地址：0x2b3c66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsConfiguration::~MetricsConfiguration() */

MetricsConfiguration * __thiscall
Aws::S3::Model::MetricsConfiguration::~MetricsConfiguration(MetricsConfiguration *this)

{
  MetricsFilter::~MetricsFilter((MetricsFilter *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
