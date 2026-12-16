// 功能：SimplePrefix：执行赋值操作。
// 名称：operator=
// 地址：0x2205d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SimplePrefix::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

SimplePrefix * __thiscall
Aws::S3::Model::SimplePrefix::operator=(SimplePrefix *this,XmlNode *param_1)

{
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  Aws::Utils::Xml::XmlNode::IsNull();
  return this;
}
