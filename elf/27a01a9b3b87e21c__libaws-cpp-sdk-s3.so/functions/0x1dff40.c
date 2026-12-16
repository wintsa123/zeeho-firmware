// 功能：构造 EncryptionConfiguration 对象。
// 名称：EncryptionConfiguration
// 地址：0x1dff40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::EncryptionConfiguration::EncryptionConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

EncryptionConfiguration * __thiscall
Aws::S3::Model::EncryptionConfiguration::EncryptionConfiguration
          (EncryptionConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (EncryptionConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
