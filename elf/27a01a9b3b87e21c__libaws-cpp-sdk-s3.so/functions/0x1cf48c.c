// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CSVInput::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "FileHeaderInfo"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1cf48c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVInput::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CSVInput::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_228 [8];
  string asStack_220 [8];
  string asStack_218 [8];
  string asStack_210 [8];
  string asStack_208 [8];
  string asStack_200 [8];
  string asStack_1f8 [8];
  stringstream asStack_1f0 [8];
  ostream aoStack_1e8 [200];
  string asStack_120 [24];
  allocator aaStack_108 [4];
  FileHeaderInfoMapper aFStack_104 [24];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_1f0);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_120,"FileHeaderInfo",aaStack_108);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f8);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
    FileHeaderInfoMapper::GetNameForFileHeaderInfo_abi_cxx11_(aFStack_104,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f8);
    std::__cxx11::string::~string((string *)aFStack_104);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ec,"Comments",aaStack_d4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_200);
    std::__cxx11::string::~string(asStack_ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
    Aws::Utils::Xml::XmlNode::SetText(asStack_200);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,"QuoteEscapeCharacter",aaStack_b8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_208);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    Aws::Utils::Xml::XmlNode::SetText(asStack_208);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"RecordDelimiter",aaStack_9c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_210);
  }
  if (param_1[0x74] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"FieldDelimiter",aaStack_80);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_218);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    Aws::Utils::Xml::XmlNode::SetText(asStack_218);
  }
  if (param_1[0x90] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"QuoteCharacter",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_220);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    Aws::Utils::Xml::XmlNode::SetText(asStack_220);
  }
  if (param_1[0x92] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"AllowQuotedRecordDelimiter",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_228);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    this = (ostream *)std::ostream::operator<<(aoStack_1e8,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x91]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_228);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_1f0);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1f0);
  return;
}
