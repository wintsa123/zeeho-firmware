// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CompletedPart::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ETag"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1d27b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CompletedPart::AddToNode(XmlNode *param_1)

{
  string asStack_1e4 [8];
  string asStack_1dc [8];
  string asStack_1d4 [8];
  string asStack_1cc [8];
  string asStack_1c4 [8];
  string asStack_1bc [8];
  stringstream asStack_1b4 [8];
  ostream aoStack_1ac [200];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1b4);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"ETag",aaStack_cc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"ChecksumCRC32",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c4);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c4);
  }
  if (param_1[0x50] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"ChecksumCRC32C",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1cc);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1cc);
  }
  if (param_1[0x6c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"ChecksumSHA1",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d4);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d4);
  }
  if (param_1[0x88] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"ChecksumSHA256",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1dc);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1dc);
  }
  if (param_1[0x90] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"PartNumber",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e4);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::ostream::operator<<(aoStack_1ac,*(int *)(param_1 + 0x8c));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e4);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b4);
  return;
}
