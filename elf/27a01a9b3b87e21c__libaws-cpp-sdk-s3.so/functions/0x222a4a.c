// 功能：构造 TopicConfiguration 对象。
// 名称：TopicConfiguration
// 地址：0x222a4a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TopicConfiguration::TopicConfiguration(Aws::Utils::Xml::XmlNode const&) */

TopicConfiguration * __thiscall
Aws::S3::Model::TopicConfiguration::TopicConfiguration(TopicConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (TopicConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (TopicConfiguration)0x0;
  std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::vector
            ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)(this + 0x38));
  this[0x44] = (TopicConfiguration)0x0;
  NotificationConfigurationFilter::NotificationConfigurationFilter
            ((NotificationConfigurationFilter *)(this + 0x48));
  this[0x5c] = (TopicConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
