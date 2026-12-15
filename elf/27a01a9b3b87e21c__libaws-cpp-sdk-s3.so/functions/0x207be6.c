// 功能：OutputLocation：执行赋值操作。
// 名称：operator=
// 地址：0x207be6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputLocation::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

OutputLocation * __thiscall
Aws::S3::Model::OutputLocation::operator=(OutputLocation *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      S3Location::operator=((S3Location *)this,aXStack_18);
      this[0xc0] = (OutputLocation)0x1;
    }
  }
  return this;
}
