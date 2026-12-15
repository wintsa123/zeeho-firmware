// 功能：构造 SelectParameters 对象。
// 名称：SelectParameters
// 地址：0x21f1ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectParameters::SelectParameters(Aws::Utils::Xml::XmlNode const&) */

SelectParameters * __thiscall
Aws::S3::Model::SelectParameters::SelectParameters(SelectParameters *this,XmlNode *param_1)

{
  InputSerialization::InputSerialization((InputSerialization *)this);
  this[0xac] = (SelectParameters)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (SelectParameters)0x0;
  std::__cxx11::string::string((string *)(this + 0xb8));
  this[0xd0] = (SelectParameters)0x0;
  OutputSerialization::OutputSerialization((OutputSerialization *)(this + 0xd4));
  this[0x170] = (SelectParameters)0x0;
  operator=(this,param_1);
  return this;
}
