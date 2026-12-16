// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::RedirectAllRequestsTo::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "HostName"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x217ae0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RedirectAllRequestsTo::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::RedirectAllRequestsTo::AddToNode(XmlNode *param_1)

{
  string asStack_138 [8];
  string asStack_130 [8];
  stringstream asStack_128 [208];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  ProtocolMapper aPStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_128);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"HostName",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_130);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    Aws::Utils::Xml::XmlNode::SetText(asStack_130);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Protocol",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_138);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    ProtocolMapper::GetNameForProtocol_abi_cxx11_(aPStack_20,*(undefined4 *)(param_1 + 0x1c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_138);
    std::__cxx11::string::~string((string *)aPStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return;
}
