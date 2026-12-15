// 功能：Redirect：执行赋值操作。
// 名称：operator=
// 地址：0x2173b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Redirect::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Redirect * __thiscall Aws::S3::Model::Redirect::operator=(Redirect *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_164 [8];
  char acStack_15c [8];
  char acStack_154 [8];
  char acStack_14c [8];
  char acStack_144 [8];
  XmlNode aXStack_13c [8];
  string asStack_134 [24];
  string asStack_11c [24];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_13c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_144);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_134);
      std::__cxx11::string::operator=((string *)this,asStack_134);
      std::__cxx11::string::~string(asStack_134);
      std::__cxx11::string::~string(asStack_11c);
      this[0x18] = (Redirect)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_14c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_104);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_104);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      this[0x34] = (Redirect)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_154);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_bc);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d4,pcVar2,aaStack_74);
      uVar3 = ProtocolMapper::GetProtocolForName(asStack_d4);
      *(undefined4 *)(this + 0x38) = uVar3;
      std::__cxx11::string::~string(asStack_d4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x3c] = (Redirect)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_15c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x58] = (Redirect)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_164);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x5c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x74] = (Redirect)0x1;
    }
  }
  return this;
}
