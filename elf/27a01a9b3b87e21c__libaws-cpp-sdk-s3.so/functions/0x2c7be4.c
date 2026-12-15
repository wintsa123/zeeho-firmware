// 功能：构造 MetricsConfiguration 对象。
// 名称：MetricsConfiguration
// 地址：0x2c7be4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsConfiguration::MetricsConfiguration(Aws::S3::Model::MetricsConfiguration&&)
    */

MetricsConfiguration * __thiscall
Aws::S3::Model::MetricsConfiguration::MetricsConfiguration
          (MetricsConfiguration *this,MetricsConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  MetricsFilter::MetricsFilter((MetricsFilter *)(this + 0x1c),(MetricsFilter *)(param_1 + 0x1c));
  this[0xdc] = param_1[0xdc];
  return this;
}
