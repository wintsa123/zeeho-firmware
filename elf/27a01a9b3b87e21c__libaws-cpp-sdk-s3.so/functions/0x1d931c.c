// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::DefaultRetention::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Mode"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1d931c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DefaultRetention::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::DefaultRetention::AddToNode(XmlNode *param_1)

{
  string asStack_1c4 [8];
  string asStack_1bc [8];
  string asStack_1b4 [8];
  stringstream asStack_1ac [8];
  ostream aoStack_1a4 [200];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  ObjectLockRetentionModeMapper aOStack_c0 [24];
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

  std::__cxx11::stringstream::stringstream(asStack_1ac);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,"Mode",aaStack_c4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1b4);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
    ObjectLockRetentionModeMapper::GetNameForObjectLockRetentionMode_abi_cxx11_
              (aOStack_c0,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1b4);
    std::__cxx11::string::~string((string *)aOStack_c0);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"Days",aaStack_90);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    std::ostream::operator<<(aoStack_1a4,*(int *)(param_1 + 8));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"",aaStack_5c);
    std::__cxx11::stringstream::str((string *)asStack_1ac);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  }
  if (param_1[0x14] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"Years",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c4);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::ostream::operator<<(aoStack_1a4,*(int *)(param_1 + 0x10));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c4);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_1ac);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1ac);
  return;
}
