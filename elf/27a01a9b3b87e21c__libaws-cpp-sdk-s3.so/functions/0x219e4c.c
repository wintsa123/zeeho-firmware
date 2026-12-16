// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::RequestProgress::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Enabled"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x219e4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RequestProgress::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::RequestProgress::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_138 [8];
  stringstream asStack_130 [8];
  ostream aoStack_128 [200];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_130);
  if (param_1[1] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"Enabled",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_138);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    this = (ostream *)std::ostream::operator<<(aoStack_128,std::boolalpha);
    std::ostream::operator<<(this,(bool)*param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_138);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_130);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_130);
  return;
}
