// 功能：析构 NotificationConfigurationFilter 对象。
// 名称：~NotificationConfigurationFilter
// 地址：0x2b3dd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationFilter::~NotificationConfigurationFilter() */

NotificationConfigurationFilter * __thiscall
Aws::S3::Model::NotificationConfigurationFilter::~NotificationConfigurationFilter
          (NotificationConfigurationFilter *this)

{
  S3KeyFilter::~S3KeyFilter((S3KeyFilter *)this);
  return this;
}
