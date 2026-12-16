// 功能：构造 NotificationConfigurationDeprecated 对象。
// 名称：NotificationConfigurationDeprecated
// 地址：0x203cbe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationDeprecated::NotificationConfigurationDeprecated(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfigurationDeprecated * __thiscall
Aws::S3::Model::NotificationConfigurationDeprecated::NotificationConfigurationDeprecated
          (NotificationConfigurationDeprecated *this,XmlNode *param_1)

{
  TopicConfigurationDeprecated::TopicConfigurationDeprecated((TopicConfigurationDeprecated *)this);
  this[0x48] = (NotificationConfigurationDeprecated)0x0;
  QueueConfigurationDeprecated::QueueConfigurationDeprecated
            ((QueueConfigurationDeprecated *)(this + 0x4c));
  this[0x94] = (NotificationConfigurationDeprecated)0x0;
  CloudFunctionConfiguration::CloudFunctionConfiguration
            ((CloudFunctionConfiguration *)(this + 0x98));
  this[0xfc] = (NotificationConfigurationDeprecated)0x0;
  operator=(this,param_1);
  return this;
}
