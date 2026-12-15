// 功能：构造 QueueConfigurationDeprecated 对象。
// 名称：QueueConfigurationDeprecated
// 地址：0x216db4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::QueueConfigurationDeprecated::QueueConfigurationDeprecated(Aws::Utils::Xml::XmlNode
   const&) */

QueueConfigurationDeprecated * __thiscall
Aws::S3::Model::QueueConfigurationDeprecated::QueueConfigurationDeprecated
          (QueueConfigurationDeprecated *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (QueueConfigurationDeprecated)0x0;
  std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::vector
            ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)(this + 0x1c));
  this[0x28] = (QueueConfigurationDeprecated)0x0;
  std::__cxx11::string::string((string *)(this + 0x2c));
  this[0x44] = (QueueConfigurationDeprecated)0x0;
  operator=(this,param_1);
  return this;
}
