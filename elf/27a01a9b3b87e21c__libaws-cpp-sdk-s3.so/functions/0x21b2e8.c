// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::RestoreStatus::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "IsRestoreInProgress"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x21b2e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreStatus::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::RestoreStatus::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_174 [8];
  string asStack_16c [8];
  stringstream asStack_164 [8];
  ostream aoStack_15c [200];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::__cxx11::stringstream::stringstream(asStack_164);
  if (param_1[1] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"IsRestoreInProgress",aaStack_7c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_16c);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    this = (ostream *)std::ostream::operator<<(aoStack_15c,std::boolalpha);
    std::ostream::operator<<(this,(bool)*param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_16c);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    std::__cxx11::stringstream::str((string *)asStack_164);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"RestoreExpiryDate",aaStack_2c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_174);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_28,param_1 + 8,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_174);
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::stringstream::~stringstream(asStack_164);
  return;
}
