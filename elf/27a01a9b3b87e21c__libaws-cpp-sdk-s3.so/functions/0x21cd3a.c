// 功能：SSES3：执行赋值操作。
// 名称：operator=
// 地址：0x21cd3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SSES3::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

SSES3 * __thiscall Aws::S3::Model::SSES3::operator=(SSES3 *this,XmlNode *param_1)

{
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  Aws::Utils::Xml::XmlNode::IsNull();
  return this;
}
