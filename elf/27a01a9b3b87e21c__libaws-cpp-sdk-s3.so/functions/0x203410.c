// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::NoncurrentVersionTransition::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "NoncurrentDays"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x203410
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NoncurrentVersionTransition::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::NoncurrentVersionTransition::AddToNode(XmlNode *param_1)

{
  string asStack_1c4 [8];
  string asStack_1bc [8];
  string asStack_1b4 [8];
  stringstream asStack_1ac [8];
  ostream aoStack_1a4 [200];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  string asStack_c0 [24];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  TransitionStorageClassMapper aTStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1ac);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,"NoncurrentDays",aaStack_c4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1b4);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
    std::ostream::operator<<(aoStack_1a4,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1b4);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"",aaStack_90);
    std::__cxx11::stringstream::str((string *)asStack_1ac);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"StorageClass",aaStack_74);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    TransitionStorageClassMapper::GetNameForTransitionStorageClass_abi_cxx11_
              (aTStack_70,*(undefined4 *)(param_1 + 8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
    std::__cxx11::string::~string((string *)aTStack_70);
  }
  if (param_1[0x14] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"NewerNoncurrentVersions",aaStack_40);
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
