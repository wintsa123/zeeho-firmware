// 功能：TopicConfigurationDeprecated：执行赋值操作。
// 名称：operator=
// 地址：0x222fae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TopicConfigurationDeprecated::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

TopicConfigurationDeprecated * __thiscall
Aws::S3::Model::TopicConfigurationDeprecated::operator=
          (TopicConfigurationDeprecated *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_d4 [8];
  char acStack_cc [8];
  XmlNode aXStack_c4 [8];
  char acStack_bc [8];
  XmlNode aXStack_b4 [8];
  string asStack_ac [24];
  string asStack_94 [24];
  undefined4 local_7c;
  string asStack_78 [24];
  string asStack_60 [24];
  XmlNode aXStack_48 [8];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ac);
      std::__cxx11::string::operator=((string *)this,asStack_ac);
      std::__cxx11::string::~string(asStack_ac);
      std::__cxx11::string::~string(asStack_94);
      this[0x18] = (TopicConfigurationDeprecated)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_c4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d4,aXStack_c4);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_78);
        local_7c = EventMapper::GetEventForName(asStack_78);
        std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::push_back
                  ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)
                   (this + 0x1c),(Event *)&local_7c);
        std::__cxx11::string::~string(asStack_78);
        std::__cxx11::string::~string(asStack_60);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_48);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_d4,aXStack_48);
      }
      this[0x28] = (TopicConfigurationDeprecated)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_cc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x2c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x44] = (TopicConfigurationDeprecated)0x1;
    }
  }
  return this;
}
