// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::SelectParameters::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "InputSerialization"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x21f45c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectParameters::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::SelectParameters::AddToNode(XmlNode *param_1)

{
  string asStack_180 [8];
  string asStack_178 [8];
  string asStack_170 [8];
  string asStack_168 [8];
  stringstream asStack_160 [208];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  ExpressionTypeMapper aEStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_160);
  if (param_1[0xac] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"InputSerialization",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_168);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    InputSerialization::AddToNode(param_1);
  }
  if (param_1[0xb4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"ExpressionType",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    ExpressionTypeMapper::GetNameForExpressionType_abi_cxx11_
              (aEStack_58,*(undefined4 *)(param_1 + 0xb0));
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
    std::__cxx11::string::~string((string *)aEStack_58);
  }
  if (param_1[0xd0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Expression",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_178);
  }
  if (param_1[0x170] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"OutputSerialization",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    OutputSerialization::AddToNode(param_1 + 0xd4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_160);
  return;
}
