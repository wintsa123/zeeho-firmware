// 功能：SessionCredentials：执行赋值操作。
// 名称：operator=
// 地址：0x220046
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::operator=(SessionCredentials *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_120 [8];
  char acStack_118 [8];
  char acStack_110 [8];
  char acStack_108 [8];
  XmlNode aXStack_100 [8];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  undefined4 local_68;
  undefined4 uStack_64;
  SessionCredentials local_60;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_100,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_108);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_f8);
      std::__cxx11::string::operator=((string *)this,asStack_f8);
      std::__cxx11::string::~string(asStack_f8);
      std::__cxx11::string::~string(asStack_e0);
      this[0x18] = (SessionCredentials)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_110);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c8);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_b0);
      this[0x34] = (SessionCredentials)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_118);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_98);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      this[0x50] = (SessionCredentials)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_68,uVar2,1);
      *(undefined4 *)(this + 0x58) = local_68;
      *(undefined4 *)(this + 0x5c) = uStack_64;
      this[0x60] = local_60;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x68] = (SessionCredentials)0x1;
    }
  }
  return this;
}
