// 功能：OwnershipControls：执行赋值操作。
// 名称：operator=
// 地址：0x2082a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OwnershipControls::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

OwnershipControls * __thiscall
Aws::S3::Model::OwnershipControls::operator=(OwnershipControls *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_38 [8];
  XmlNode aXStack_30 [8];
  XmlNode aXStack_28 [8];
  OwnershipControlsRule aOStack_20 [8];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_28,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_30);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_38,aXStack_30);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        OwnershipControlsRule::OwnershipControlsRule(aOStack_20,aXStack_38);
        std::
        vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
        ::push_back((vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                     *)this,aOStack_20);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_38,aXStack_18);
      }
      this[0xc] = (OwnershipControls)0x1;
    }
  }
  return this;
}
