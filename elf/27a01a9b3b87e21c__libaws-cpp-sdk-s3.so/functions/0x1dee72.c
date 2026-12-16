// 功能：DeletedObject：执行赋值操作。
// 名称：operator=
// 地址：0x1dee72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletedObject::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

DeletedObject * __thiscall
Aws::S3::Model::DeletedObject::operator=(DeletedObject *this,XmlNode *param_1)

{
  char cVar1;
  DeletedObject DVar2;
  char *pcVar3;
  char acStack_110 [8];
  char acStack_108 [8];
  char acStack_100 [8];
  char acStack_f8 [8];
  XmlNode aXStack_f0 [8];
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_f0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e8);
      std::__cxx11::string::operator=((string *)this,asStack_e8);
      std::__cxx11::string::~string(asStack_e8);
      std::__cxx11::string::~string(asStack_d0);
      this[0x18] = (DeletedObject)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_100);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_b8);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_a0);
      this[0x34] = (DeletedObject)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_108);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_88);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      DVar2 = (DeletedObject)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x35] = DVar2;
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x36] = (DeletedObject)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_110);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x50] = (DeletedObject)0x1;
    }
  }
  return this;
}
