// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LifecycleExpiration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Date"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1f6f28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleExpiration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LifecycleExpiration::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_1cc [8];
  string asStack_1c4 [8];
  string asStack_1bc [8];
  stringstream asStack_1b4 [8];
  ostream aoStack_1ac [200];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_1b4);
  if (param_1[0x10] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"Date",aaStack_cc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_c8,param_1,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
    std::__cxx11::string::~string(asStack_c8);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"Days",aaStack_98);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c4);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::ostream::operator<<(aoStack_1ac,*(int *)(param_1 + 0x14));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c4);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"",aaStack_64);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  if (param_1[0x1a] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"ExpiredObjectDeleteMarker",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1cc);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    this = (ostream *)std::ostream::operator<<(aoStack_1ac,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x19]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1cc);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_1b4);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b4);
  return;
}
