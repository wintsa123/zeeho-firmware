// 功能：构造 RequestPaymentConfiguration 对象。
// 名称：RequestPaymentConfiguration
// 地址：0x219b4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RequestPaymentConfiguration::RequestPaymentConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

RequestPaymentConfiguration * __thiscall
Aws::S3::Model::RequestPaymentConfiguration::RequestPaymentConfiguration
          (RequestPaymentConfiguration *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (RequestPaymentConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
