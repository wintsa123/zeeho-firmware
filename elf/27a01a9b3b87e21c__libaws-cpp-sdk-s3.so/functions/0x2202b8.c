// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::SessionCredentials::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "AccessKeyId"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x2202b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::SessionCredentials::AddToNode(XmlNode *param_1)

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
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string asStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_160);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"AccessKeyId",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_168);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    Aws::Utils::Xml::XmlNode::SetText(asStack_168);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"SecretAccessKey",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
  }
  if (param_1[0x50] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"SessionToken",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    Aws::Utils::Xml::XmlNode::SetText(asStack_178);
  }
  if (param_1[0x68] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Expiration",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_20,param_1 + 0x58,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_180);
    std::__cxx11::string::~string(asStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_160);
  return;
}
