// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::MetricsFilter::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Prefix"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x202248
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsFilter::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::MetricsFilter::AddToNode(XmlNode *param_1)

{
  string asStack_168 [8];
  string asStack_160 [8];
  string asStack_158 [8];
  string asStack_150 [8];
  stringstream asStack_148 [208];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_148);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"Prefix",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_150);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Aws::Utils::Xml::XmlNode::SetText(asStack_150);
  }
  if (param_1[0x54] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"Tag",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_158);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Tag::AddToNode(param_1 + 0x1c);
  }
  if (param_1[0x70] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"AccessPointArn",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_160);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_160);
  }
  if (param_1[0xbc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"And",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_168);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    MetricsAndOperator::AddToNode(param_1 + 0x74);
  }
  std::__cxx11::stringstream::~stringstream(asStack_148);
  return;
}
