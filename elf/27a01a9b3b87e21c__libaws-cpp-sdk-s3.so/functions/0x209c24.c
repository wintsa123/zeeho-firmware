// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Progress::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "BytesScanned"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x209c24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Progress::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Progress::AddToNode(XmlNode *param_1)

{
  string asStack_1e0 [8];
  string asStack_1d8 [8];
  string asStack_1d0 [8];
  stringstream asStack_1c8 [8];
  ostream aoStack_1c0 [200];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  string asStack_dc [24];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1c8);
  if (param_1[8] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"BytesScanned",aaStack_e0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d0);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
    std::ostream::operator<<(aoStack_1c0,*(longlong *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d0);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"",aaStack_ac);
    std::__cxx11::stringstream::str((string *)asStack_1c8);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"BytesProcessed",aaStack_90);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    std::ostream::operator<<(aoStack_1c0,*(longlong *)(param_1 + 0x10));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d8);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"",aaStack_5c);
    std::__cxx11::stringstream::str((string *)asStack_1c8);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"BytesReturned",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e0);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::ostream::operator<<(aoStack_1c0,*(longlong *)(param_1 + 0x20));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_1c8);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1c8);
  return;
}
