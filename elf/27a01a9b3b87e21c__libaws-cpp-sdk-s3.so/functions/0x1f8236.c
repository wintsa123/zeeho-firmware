// 功能：LifecycleRuleFilter：执行赋值操作。
// 名称：operator=
// 地址：0x1f8236
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleFilter::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

LifecycleRuleFilter * __thiscall
Aws::S3::Model::LifecycleRuleFilter::operator=(LifecycleRuleFilter *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  XmlNode aXStack_100 [8];
  char acStack_f8 [8];
  char acStack_f0 [8];
  XmlNode aXStack_e8 [8];
  char acStack_e0 [8];
  XmlNode aXStack_d8 [8];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)this,asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x18] = (LifecycleRuleFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Tag::operator=((Tag *)(this + 0x1c),aXStack_e8);
      this[0x54] = (LifecycleRuleFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_88);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_a0);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x58) = uVar3;
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      this[0x60] = (LifecycleRuleFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x68) = uVar3;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x70] = (LifecycleRuleFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_100);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      LifecycleRuleAndOperator::operator=((LifecycleRuleAndOperator *)(this + 0x78),aXStack_100);
      this[200] = (LifecycleRuleFilter)0x1;
    }
  }
  return this;
}
