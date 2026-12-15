// 功能：Delete：执行赋值操作。
// 名称：operator=
// 地址：0x1d95c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Delete::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Delete * __thiscall Aws::S3::Model::Delete::operator=(Delete *this,XmlNode *param_1)

{
  char cVar1;
  Delete DVar2;
  char *pcVar3;
  XmlNode aXStack_b8 [8];
  char acStack_b0 [8];
  XmlNode aXStack_a8 [8];
  XmlNode aXStack_a0 [8];
  ObjectIdentifier aOStack_98 [56];
  XmlNode aXStack_60 [8];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_a0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b8,aXStack_a8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        ObjectIdentifier::ObjectIdentifier(aOStack_98,aXStack_b8);
        std::
        vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
        push_back((vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                   *)this,aOStack_98);
        ObjectIdentifier::~ObjectIdentifier(aOStack_98);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_60);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_b8,aXStack_60);
      }
      this[0xc] = (Delete)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_b0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      DVar2 = (Delete)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0xd] = DVar2;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0xe] = (Delete)0x1;
    }
  }
  return this;
}
