// 功能：ReplicationRule：执行赋值操作。
// 名称：operator=
// 地址：0x21835a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

ReplicationRule * __thiscall
Aws::S3::Model::ReplicationRule::operator=(ReplicationRule *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_134 [8];
  XmlNode aXStack_12c [8];
  XmlNode aXStack_124 [8];
  XmlNode aXStack_11c [8];
  char acStack_114 [8];
  XmlNode aXStack_10c [8];
  char acStack_104 [8];
  char acStack_fc [8];
  XmlNode aXStack_f4 [8];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_f4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_fc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ec);
      std::__cxx11::string::operator=((string *)this,asStack_ec);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
      this[0x18] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_bc);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)(this + 0x1c) = uVar3;
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x20] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ReplicationRuleFilter::operator=((ReplicationRuleFilter *)(this + 0x24),aXStack_10c);
      this[0xac] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = ReplicationRuleStatusMapper::GetReplicationRuleStatusForName(asStack_74);
      *(undefined4 *)(this + 0xb0) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0xb4] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      SourceSelectionCriteria::operator=((SourceSelectionCriteria *)(this + 0xb8),aXStack_11c);
      this[0xd0] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ExistingObjectReplication::operator=((ExistingObjectReplication *)(this + 0xd4),aXStack_124);
      this[0xdc] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_12c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Destination::operator=((Destination *)(this + 0xe0),aXStack_12c);
      this[0x17c] = (ReplicationRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_134);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      DeleteMarkerReplication::operator=((DeleteMarkerReplication *)(this + 0x180),aXStack_134);
      this[0x188] = (ReplicationRule)0x1;
    }
  }
  return this;
}
