// 功能：Encryption：执行赋值操作。
// 名称：operator=
// 地址：0x1dfbb2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Encryption::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Encryption * __thiscall Aws::S3::Model::Encryption::operator=(Encryption *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_f4 [8];
  char acStack_ec [8];
  char acStack_e4 [8];
  XmlNode aXStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_dc,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_bc);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d4,pcVar2,aaStack_74);
      uVar3 = ServerSideEncryptionMapper::GetServerSideEncryptionForName(asStack_d4);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_d4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[4] = (Encryption)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 8),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x20] = (Encryption)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x3c] = (Encryption)0x1;
    }
  }
  return this;
}
