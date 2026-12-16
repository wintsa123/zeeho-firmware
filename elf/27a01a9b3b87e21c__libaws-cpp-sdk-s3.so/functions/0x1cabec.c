// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::AbortIncompleteMultipartUpload::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "DaysAfterInitiation"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1cabec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortIncompleteMultipartUpload::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::AbortIncompleteMultipartUpload::AddToNode(XmlNode *param_1)

{
  string asStack_130 [8];
  stringstream asStack_128 [8];
  ostream aoStack_120 [200];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_128);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"DaysAfterInitiation",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_130);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::ostream::operator<<(aoStack_120,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_130);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_128);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return;
}
