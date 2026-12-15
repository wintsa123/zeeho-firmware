// 功能：CopyObjectResultDetails：执行赋值操作。
// 名称：operator=
// 地址：0x1d52be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResultDetails::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

CopyObjectResultDetails * __thiscall
Aws::S3::Model::CopyObjectResultDetails::operator=(CopyObjectResultDetails *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_190 [8];
  char acStack_188 [8];
  char acStack_180 [8];
  char acStack_178 [8];
  char acStack_170 [8];
  char acStack_168 [8];
  XmlNode aXStack_160 [8];
  string asStack_158 [24];
  string asStack_140 [24];
  undefined4 local_128;
  undefined4 uStack_124;
  CopyObjectResultDetails local_120;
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

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_160,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_168);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_158);
      std::__cxx11::string::operator=((string *)this,asStack_158);
      std::__cxx11::string::~string(asStack_158);
      std::__cxx11::string::~string(asStack_140);
      this[0x18] = (CopyObjectResultDetails)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_170);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_100);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_118);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_128,uVar2,1);
      *(undefined4 *)(this + 0x20) = local_128;
      *(undefined4 *)(this + 0x24) = uStack_124;
      this[0x28] = local_120;
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      std::__cxx11::string::~string(asStack_e8);
      this[0x30] = (CopyObjectResultDetails)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_178);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)(this + 0x34),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x4c] = (CopyObjectResultDetails)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_180);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 0x50),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x68] = (CopyObjectResultDetails)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_188);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x6c),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x84] = (CopyObjectResultDetails)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_190);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x88),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0xa0] = (CopyObjectResultDetails)0x1;
    }
  }
  return this;
}
