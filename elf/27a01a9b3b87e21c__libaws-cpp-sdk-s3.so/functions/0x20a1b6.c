// 功能：PublicAccessBlockConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x20a1b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PublicAccessBlockConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

PublicAccessBlockConfiguration * __thiscall
Aws::S3::Model::PublicAccessBlockConfiguration::operator=
          (PublicAccessBlockConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  PublicAccessBlockConfiguration PVar2;
  char *pcVar3;
  char acStack_150 [8];
  char acStack_148 [8];
  char acStack_140 [8];
  char acStack_138 [8];
  XmlNode aXStack_130 [8];
  string asStack_128 [24];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_130,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_128);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      PVar2 = (PublicAccessBlockConfiguration)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = PVar2;
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
      this[1] = (PublicAccessBlockConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_140);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_e0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      PVar2 = (PublicAccessBlockConfiguration)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[2] = PVar2;
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_b0);
      this[3] = (PublicAccessBlockConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_148);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_98);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      PVar2 = (PublicAccessBlockConfiguration)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[4] = PVar2;
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[5] = (PublicAccessBlockConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_150);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      PVar2 = (PublicAccessBlockConfiguration)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[6] = PVar2;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[7] = (PublicAccessBlockConfiguration)0x1;
    }
  }
  return this;
}
