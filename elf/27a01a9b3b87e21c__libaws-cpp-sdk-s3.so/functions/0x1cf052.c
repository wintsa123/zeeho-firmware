// 功能：CSVInput：执行赋值操作。
// 名称：operator=
// 地址：0x1cf052
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVInput::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

CSVInput * __thiscall Aws::S3::Model::CSVInput::operator=(CSVInput *this,XmlNode *param_1)

{
  char cVar1;
  CSVInput CVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_1ec [8];
  char acStack_1e4 [8];
  char acStack_1dc [8];
  char acStack_1d4 [8];
  char acStack_1cc [8];
  char acStack_1c4 [8];
  char acStack_1bc [8];
  XmlNode aXStack_1b4 [8];
  string asStack_1ac [24];
  string asStack_194 [24];
  string asStack_17c [24];
  string asStack_164 [24];
  allocator aaStack_14c [4];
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

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1b4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_17c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_194);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1ac,pcVar3,aaStack_14c);
      uVar4 = FileHeaderInfoMapper::GetFileHeaderInfoForName(asStack_1ac);
      *(undefined4 *)this = uVar4;
      std::__cxx11::string::~string(asStack_1ac);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
      std::__cxx11::string::~string(asStack_194);
      std::__cxx11::string::~string(asStack_17c);
      std::__cxx11::string::~string(asStack_164);
      this[4] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1c4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_148);
      std::__cxx11::string::operator=((string *)(this + 8),asStack_148);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_130);
      this[0x20] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1cc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_118);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_118);
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      this[0x3c] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1d4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e8);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_e8);
      std::__cxx11::string::~string(asStack_e8);
      std::__cxx11::string::~string(asStack_d0);
      this[0x58] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1dc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_b8);
      std::__cxx11::string::operator=((string *)(this + 0x5c),asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_a0);
      this[0x74] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_88);
      std::__cxx11::string::operator=((string *)(this + 0x78),asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      this[0x90] = (CSVInput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      CVar2 = (CSVInput)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x91] = CVar2;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x92] = (CSVInput)0x1;
    }
  }
  return this;
}
