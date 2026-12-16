// 功能：构造 NotificationConfigurationFilter 对象。
// 名称：NotificationConfigurationFilter
// 地址：0x203f80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationFilter::NotificationConfigurationFilter(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfigurationFilter * __thiscall
Aws::S3::Model::NotificationConfigurationFilter::NotificationConfigurationFilter
          (NotificationConfigurationFilter *this,XmlNode *param_1)

{
  S3KeyFilter::S3KeyFilter((S3KeyFilter *)this);
  this[0x10] = (NotificationConfigurationFilter)0x0;
  operator=(this,param_1);
  return this;
}
