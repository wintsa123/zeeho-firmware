// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Tiering::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Days"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x22287c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tiering::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Tiering::AddToNode(XmlNode *param_1)

{
  string asStack_16c [8];
  string asStack_164 [8];
  stringstream asStack_15c [8];
  ostream aoStack_154 [200];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  IntelligentTieringAccessTierMapper aIStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_15c);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"Days",aaStack_74);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_164);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    std::ostream::operator<<(aoStack_154,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_164);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"",aaStack_40);
    std::__cxx11::stringstream::str((string *)asStack_15c);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"AccessTier",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_16c);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    IntelligentTieringAccessTierMapper::GetNameForIntelligentTieringAccessTier_abi_cxx11_
              (aIStack_20,*(undefined4 *)(param_1 + 8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_16c);
    std::__cxx11::string::~string((string *)aIStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_15c);
  return;
}
