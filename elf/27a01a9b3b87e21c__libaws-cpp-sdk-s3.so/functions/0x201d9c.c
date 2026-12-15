// 功能：构造 MetricsConfiguration 对象。
// 名称：MetricsConfiguration
// 地址：0x201d9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsConfiguration::MetricsConfiguration() */

MetricsConfiguration * __thiscall
Aws::S3::Model::MetricsConfiguration::MetricsConfiguration(MetricsConfiguration *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MetricsConfiguration)0x0;
  MetricsFilter::MetricsFilter((MetricsFilter *)(this + 0x1c));
  this[0xdc] = (MetricsConfiguration)0x0;
  return this;
}
