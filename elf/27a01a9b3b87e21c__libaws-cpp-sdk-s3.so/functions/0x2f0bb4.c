// 功能：构造 NotificationConfigurationFilter 对象。
// 名称：NotificationConfigurationFilter
// 地址：0x2f0bb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationFilter::NotificationConfigurationFilter(Aws::S3::Model::NotificationConfigurationFilter&&)
    */

NotificationConfigurationFilter * __thiscall
Aws::S3::Model::NotificationConfigurationFilter::NotificationConfigurationFilter
          (NotificationConfigurationFilter *this,NotificationConfigurationFilter *param_1)

{
  S3KeyFilter::S3KeyFilter((S3KeyFilter *)this,(S3KeyFilter *)param_1);
  this[0x10] = param_1[0x10];
  return this;
}
