// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LifecycleRuleFilter::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Prefix"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1f84b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleFilter::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LifecycleRuleFilter::AddToNode(XmlNode *param_1)

{
  string asStack_1f4 [8];
  string asStack_1ec [8];
  string asStack_1e4 [8];
  string asStack_1dc [8];
  string asStack_1d4 [8];
  stringstream asStack_1cc [8];
  ostream aoStack_1c4 [200];
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  string asStack_a8 [24];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1cc);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_fc,"Prefix",aaStack_e4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d4);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d4);
  }
  if (param_1[0x54] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e0,"Tag",aaStack_c8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1dc);
    std::__cxx11::string::~string(asStack_e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
    Tag::AddToNode(param_1 + 0x1c);
  }
  if (param_1[0x60] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"ObjectSizeGreaterThan",aaStack_ac);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e4);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
    std::ostream::operator<<(aoStack_1c4,*(longlong *)(param_1 + 0x58));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e4);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"",aaStack_78);
    std::__cxx11::stringstream::str((string *)asStack_1cc);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  }
  if (param_1[0x70] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"ObjectSizeLessThan",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1ec);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    std::ostream::operator<<(aoStack_1c4,*(longlong *)(param_1 + 0x68));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1ec);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"",aaStack_28);
    std::__cxx11::stringstream::str((string *)asStack_1cc);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  if (param_1[200] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"And",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f4);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    LifecycleRuleAndOperator::AddToNode(param_1 + 0x78);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1cc);
  return;
}
