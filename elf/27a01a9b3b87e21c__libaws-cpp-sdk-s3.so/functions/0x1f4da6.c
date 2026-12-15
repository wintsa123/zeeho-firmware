// 功能：InventoryEncryption：执行赋值操作。
// 名称：operator=
// 地址：0x1f4da6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryEncryption::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

InventoryEncryption * __thiscall
Aws::S3::Model::InventoryEncryption::operator=(InventoryEncryption *this,XmlNode *param_1)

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
      SSES3::operator=((SSES3 *)this,aXStack_18);
      this[1] = (InventoryEncryption)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      SSEKMS::operator=((SSEKMS *)(this + 4),aXStack_20);
      this[0x20] = (InventoryEncryption)0x1;
    }
  }
  return this;
}
