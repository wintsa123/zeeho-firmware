// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ObjectLockRetention::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Mode"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x205c28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRetention::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ObjectLockRetention::AddToNode(XmlNode *param_1)

{
  string asStack_150 [8];
  string asStack_148 [8];
  stringstream asStack_140 [208];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  ObjectLockRetentionModeMapper aOStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_140);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"Mode",aaStack_58);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_148);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    ObjectLockRetentionModeMapper::GetNameForObjectLockRetentionMode_abi_cxx11_
              (aOStack_54,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_148);
    std::__cxx11::string::~string((string *)aOStack_54);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"RetainUntilDate",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_150);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_20,param_1 + 8,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_150);
    std::__cxx11::string::~string(asStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_140);
  return;
}
