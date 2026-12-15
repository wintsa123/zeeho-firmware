// 功能：LifecycleRuleAndOperator：执行赋值操作。
// 名称：operator=
// 地址：0x1f7bb2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleAndOperator::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

LifecycleRuleAndOperator * __thiscall
Aws::S3::Model::LifecycleRuleAndOperator::operator=(LifecycleRuleAndOperator *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  XmlNode aXStack_140 [8];
  char acStack_138 [8];
  char acStack_130 [8];
  XmlNode aXStack_128 [8];
  char acStack_120 [8];
  XmlNode aXStack_118 [8];
  string asStack_110 [24];
  string asStack_f8 [24];
  Tag aTStack_e0 [56];
  XmlNode aXStack_a8 [8];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_118,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::operator=((string *)this,asStack_110);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
      this[0x18] = (LifecycleRuleAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_128);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_140,aXStack_128);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Tag::Tag(aTStack_e0,aXStack_140);
        std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::push_back
                  ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
                   aTStack_e0);
        Tag::~Tag(aTStack_e0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_a8);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_140,aXStack_a8);
      }
      this[0x28] = (LifecycleRuleAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_130);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_88);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_a0);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x30) = uVar3;
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      this[0x38] = (LifecycleRuleAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x40) = uVar3;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x48] = (LifecycleRuleAndOperator)0x1;
    }
  }
  return this;
}
