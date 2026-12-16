// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ExistingObjectReplication::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Status"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1e1030
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ExistingObjectReplication::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ExistingObjectReplication::AddToNode(XmlNode *param_1)

{
  string asStack_114 [8];
  stringstream asStack_10c [208];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  ExistingObjectReplicationStatusMapper aEStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_10c);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Status",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_114);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    ExistingObjectReplicationStatusMapper::GetNameForExistingObjectReplicationStatus_abi_cxx11_
              (aEStack_20,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_114);
    std::__cxx11::string::~string((string *)aEStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_10c);
  return;
}
