// 功能：ObjectPart：执行赋值操作。
// 名称：operator=
// 地址：0x2061fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

ObjectPart * __thiscall Aws::S3::Model::ObjectPart::operator=(ObjectPart *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_198 [8];
  char acStack_190 [8];
  char acStack_188 [8];
  char acStack_180 [8];
  char acStack_178 [8];
  char acStack_170 [8];
  XmlNode aXStack_168 [8];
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

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_168,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_170);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_148);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_160);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_130);
      this[4] = (ObjectPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_178);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_100);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_118);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 8) = uVar4;
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      std::__cxx11::string::~string(asStack_e8);
      this[0x10] = (ObjectPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_180);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)(this + 0x14),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x2c] = (ObjectPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_188);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 0x30),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x48] = (ObjectPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_190);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x4c),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[100] = (ObjectPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_198);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x68),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x80] = (ObjectPart)0x1;
    }
  }
  return this;
}
