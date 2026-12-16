// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::SourceSelectionCriteria::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "SseKmsEncryptedObjects"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x220744
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SourceSelectionCriteria::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::SourceSelectionCriteria::AddToNode(XmlNode *param_1)

{
  string asStack_120 [8];
  string asStack_118 [8];
  stringstream asStack_110 [208];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_110);
  if (param_1[8] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"SseKmsEncryptedObjects",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_118);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    SseKmsEncryptedObjects::AddToNode(param_1);
  }
  if (param_1[0x14] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"ReplicaModifications",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_120);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    ReplicaModifications::AddToNode(param_1 + 0xc);
  }
  std::__cxx11::stringstream::~stringstream(asStack_110);
  return;
}
