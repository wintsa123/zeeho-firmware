// 功能：Rule：执行赋值操作。
// 名称：operator=
// 地址：0x21b7de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Rule * __thiscall Aws::S3::Model::Rule::operator=(Rule *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_11c [8];
  XmlNode aXStack_114 [8];
  XmlNode aXStack_10c [8];
  XmlNode aXStack_104 [8];
  char acStack_fc [8];
  char acStack_f4 [8];
  char acStack_ec [8];
  XmlNode aXStack_e4 [8];
  XmlNode aXStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_dc,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      LifecycleExpiration::operator=((LifecycleExpiration *)this,aXStack_e4);
      this[0x20] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d4);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      this[0x3c] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_a4);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x58] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_fc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = ExpirationStatusMapper::GetExpirationStatusForName(asStack_74);
      *(undefined4 *)(this + 0x5c) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x60] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Transition::operator=((Transition *)(this + 0x68),aXStack_104);
      this[0x90] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      NoncurrentVersionTransition::operator=
                ((NoncurrentVersionTransition *)(this + 0x94),aXStack_10c);
      this[0xac] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      NoncurrentVersionExpiration::operator=
                ((NoncurrentVersionExpiration *)(this + 0xb0),aXStack_114);
      this[0xc0] = (Rule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      AbortIncompleteMultipartUpload::operator=
                ((AbortIncompleteMultipartUpload *)(this + 0xc4),aXStack_11c);
      this[0xcc] = (Rule)0x1;
    }
  }
  return this;
}
