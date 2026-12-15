// 功能：LoggingEnabled：执行赋值操作。
// 名称：operator=
// 地址：0x200c7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LoggingEnabled::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

LoggingEnabled * __thiscall
Aws::S3::Model::LoggingEnabled::operator=(LoggingEnabled *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_12c [8];
  XmlNode aXStack_124 [8];
  char acStack_11c [8];
  char acStack_114 [8];
  char acStack_10c [8];
  XmlNode aXStack_104 [8];
  string asStack_fc [24];
  string asStack_e4 [24];
  TargetGrant aTStack_cc [132];
  XmlNode aXStack_48 [8];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_104,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_fc);
      std::__cxx11::string::operator=((string *)this,asStack_fc);
      std::__cxx11::string::~string(asStack_fc);
      std::__cxx11::string::~string(asStack_e4);
      this[0x18] = (LoggingEnabled)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_12c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        TargetGrant::TargetGrant(aTStack_cc,aXStack_12c);
        std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
        push_back((vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *
                  )(this + 0x1c),aTStack_cc);
        TargetGrant::~TargetGrant(aTStack_cc);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_48);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_12c,aXStack_48);
      }
      this[0x28] = (LoggingEnabled)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x2c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x44] = (LoggingEnabled)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      TargetObjectKeyFormat::operator=((TargetObjectKeyFormat *)(this + 0x48),aXStack_124);
      this[0x58] = (LoggingEnabled)0x1;
    }
  }
  return this;
}
