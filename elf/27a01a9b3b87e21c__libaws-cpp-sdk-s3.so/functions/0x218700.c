// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ReplicationRule::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ID"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x218700
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ReplicationRule::AddToNode(XmlNode *param_1)

{
  string asStack_244 [8];
  string asStack_23c [8];
  string asStack_234 [8];
  string asStack_22c [8];
  string asStack_224 [8];
  string asStack_21c [8];
  string asStack_214 [8];
  string asStack_20c [8];
  stringstream asStack_204 [8];
  ostream aoStack_1fc [200];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  string asStack_fc [24];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  ReplicationRuleStatusMapper aRStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_204);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"ID",aaStack_11c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_20c);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_20c);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_118,"Priority",aaStack_100);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_214);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    std::ostream::operator<<(aoStack_1fc,*(int *)(param_1 + 0x1c));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_214);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"",aaStack_cc);
    std::__cxx11::stringstream::str((string *)asStack_204);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  }
  if (param_1[0xac] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Filter",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_21c);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    ReplicationRuleFilter::AddToNode(param_1 + 0x24);
  }
  if (param_1[0xb4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"Status",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_224);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    ReplicationRuleStatusMapper::GetNameForReplicationRuleStatus_abi_cxx11_
              (aRStack_90,*(undefined4 *)(param_1 + 0xb0));
    Aws::Utils::Xml::XmlNode::SetText(asStack_224);
    std::__cxx11::string::~string((string *)aRStack_90);
  }
  if (param_1[0xd0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"SourceSelectionCriteria",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_22c);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    SourceSelectionCriteria::AddToNode(param_1 + 0xb8);
  }
  if (param_1[0xdc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"ExistingObjectReplication",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_234);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    ExistingObjectReplication::AddToNode(param_1 + 0xd4);
  }
  if (param_1[0x17c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Destination",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_23c);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Destination::AddToNode(param_1 + 0xe0);
  }
  if (param_1[0x188] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"DeleteMarkerReplication",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_244);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    DeleteMarkerReplication::AddToNode(param_1 + 0x180);
  }
  std::__cxx11::stringstream::~stringstream(asStack_204);
  return;
}
