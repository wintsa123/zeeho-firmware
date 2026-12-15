// 功能：TargetObjectKeyFormat：执行赋值操作。
// 名称：operator=
// 地址：0x22236a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetObjectKeyFormat::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

TargetObjectKeyFormat * __thiscall
Aws::S3::Model::TargetObjectKeyFormat::operator=(TargetObjectKeyFormat *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_20 [8];
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      SimplePrefix::operator=((SimplePrefix *)this,aXStack_18);
      this[1] = (TargetObjectKeyFormat)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      PartitionedPrefix::operator=((PartitionedPrefix *)(this + 4),aXStack_20);
      this[0xc] = (TargetObjectKeyFormat)0x1;
    }
  }
  return this;
}
