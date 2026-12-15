// 功能：LifecycleExpiration：执行赋值操作。
// 名称：operator=
// 地址：0x1f6ce6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleExpiration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

LifecycleExpiration * __thiscall
Aws::S3::Model::LifecycleExpiration::operator=(LifecycleExpiration *this,XmlNode *param_1)

{
  char cVar1;
  LifecycleExpiration LVar2;
  undefined4 uVar3;
  char *pcVar4;
  char acStack_110 [8];
  char acStack_108 [8];
  char acStack_100 [8];
  XmlNode aXStack_f8 [8];
  undefined4 local_f0;
  undefined4 uStack_ec;
  LifecycleExpiration local_e8;
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_f8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_100);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_e0);
      uVar3 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_f0,uVar3,1);
      *(undefined4 *)this = local_f0;
      *(undefined4 *)(this + 4) = uStack_ec;
      this[8] = local_e8;
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_b0);
      this[0x10] = (LifecycleExpiration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_108);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_98);
      pcVar4 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar4);
      *(undefined4 *)(this + 0x14) = uVar3;
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[0x18] = (LifecycleExpiration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_110);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar4 = (char *)std::__cxx11::string::c_str();
      LVar2 = (LifecycleExpiration)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
      this[0x19] = LVar2;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[0x1a] = (LifecycleExpiration)0x1;
    }
  }
  return this;
}
