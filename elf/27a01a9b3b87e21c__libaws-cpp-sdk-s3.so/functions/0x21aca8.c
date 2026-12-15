// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::RestoreRequest::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Days"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x21aca8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreRequest::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::RestoreRequest::AddToNode(XmlNode *param_1)

{
  string asStack_238 [8];
  string asStack_230 [8];
  string asStack_228 [8];
  string asStack_220 [8];
  string asStack_218 [8];
  string asStack_210 [8];
  string asStack_208 [8];
  stringstream asStack_200 [8];
  ostream aoStack_1f8 [200];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  RestoreRequestTypeMapper aRStack_a8 [24];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  TierMapper aTStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_200);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_130,"Days",aaStack_118);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_208);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
    std::ostream::operator<<(aoStack_1f8,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_208);
    std::__cxx11::string::~string(asStack_114);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_fc,"",aaStack_e4);
    std::__cxx11::stringstream::str((string *)asStack_200);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
  }
  if (param_1[0x10] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e0,"GlacierJobParameters",aaStack_c8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
    std::__cxx11::string::~string(asStack_e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
    GlacierJobParameters::AddToNode(param_1 + 8);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c4,"Type",aaStack_ac);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_218);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
    RestoreRequestTypeMapper::GetNameForRestoreRequestType_abi_cxx11_
              (aRStack_a8,*(undefined4 *)(param_1 + 0x14));
    Aws::Utils::Xml::XmlNode::SetText(asStack_218);
    std::__cxx11::string::~string((string *)aRStack_a8);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"Tier",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_220);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    TierMapper::GetNameForTier_abi_cxx11_(aTStack_74,*(undefined4 *)(param_1 + 0x1c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_220);
    std::__cxx11::string::~string((string *)aTStack_74);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"Description",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_228);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_228);
  }
  if (param_1[0x1b4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"SelectParameters",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_230);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    SelectParameters::AddToNode(param_1 + 0x40);
  }
  if (param_1[0x27c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"OutputLocation",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_238);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    OutputLocation::AddToNode(param_1 + 0x1b8);
  }
  std::__cxx11::stringstream::~stringstream(asStack_200);
  return;
}
