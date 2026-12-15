// 功能：Part：执行赋值操作。
// 名称：operator=
// 地址：0x20880c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Part::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Part * __thiscall Aws::S3::Model::Part::operator=(Part *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_230 [8];
  char acStack_228 [8];
  char acStack_220 [8];
  char acStack_218 [8];
  char acStack_210 [8];
  char acStack_208 [8];
  char acStack_200 [8];
  char acStack_1f8 [8];
  XmlNode aXStack_1f0 [8];
  string asStack_1e8 [24];
  string asStack_1d0 [24];
  string asStack_1b8 [24];
  undefined4 local_1a0;
  undefined4 uStack_19c;
  Part local_198;
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1f0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1d0);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_1e8);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_1e8);
      std::__cxx11::string::~string(asStack_1d0);
      std::__cxx11::string::~string(asStack_1b8);
      this[4] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_200);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_178);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_190);
      uVar3 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_1a0,uVar3,1);
      *(undefined4 *)(this + 8) = local_1a0;
      *(undefined4 *)(this + 0xc) = uStack_19c;
      this[0x10] = local_198;
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
      std::__cxx11::string::~string(asStack_160);
      this[0x18] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_208);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_148);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_148);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_130);
      this[0x34] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_210);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_100);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_118);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x38) = uVar4;
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      std::__cxx11::string::~string(asStack_e8);
      this[0x40] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_218);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)(this + 0x44),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x5c] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_220);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 0x60),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x78] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_228);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x7c),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x94] = (Part)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_230);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x98),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0xb0] = (Part)0x1;
    }
  }
  return this;
}
