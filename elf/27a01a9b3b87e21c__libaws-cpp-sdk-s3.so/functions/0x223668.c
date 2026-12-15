// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Transition::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Date"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x223668
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Transition::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Transition::AddToNode(XmlNode *param_1)

{
  string asStack_1a8 [8];
  string asStack_1a0 [8];
  string asStack_198 [8];
  stringstream asStack_190 [8];
  ostream aoStack_188 [200];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  string asStack_a4 [24];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  TransitionStorageClassMapper aTStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_190);
  if (param_1[0x10] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c0,"Date",aaStack_a8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_198);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_a4,param_1,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_198);
    std::__cxx11::string::~string(asStack_a4);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"Days",aaStack_74);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a0);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    std::ostream::operator<<(aoStack_188,*(int *)(param_1 + 0x14));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a0);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"",aaStack_40);
    std::__cxx11::stringstream::str((string *)asStack_190);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"StorageClass",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a8);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    TransitionStorageClassMapper::GetNameForTransitionStorageClass_abi_cxx11_
              (aTStack_20,*(undefined4 *)(param_1 + 0x1c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a8);
    std::__cxx11::string::~string((string *)aTStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_190);
  return;
}
