// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::InventoryS3BucketDestination::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "AccountId"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1f5c8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryS3BucketDestination::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::InventoryS3BucketDestination::AddToNode(XmlNode *param_1)

{
  string asStack_1a4 [8];
  string asStack_19c [8];
  string asStack_194 [8];
  string asStack_18c [8];
  string asStack_184 [8];
  stringstream asStack_17c [208];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  InventoryFormatMapper aIStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_17c);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"AccountId",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_184);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    Aws::Utils::Xml::XmlNode::SetText(asStack_184);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"Bucket",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_18c);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    Aws::Utils::Xml::XmlNode::SetText(asStack_18c);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"Format",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_194);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    InventoryFormatMapper::GetNameForInventoryFormat_abi_cxx11_
              (aIStack_58,*(undefined4 *)(param_1 + 0x38));
    Aws::Utils::Xml::XmlNode::SetText(asStack_194);
    std::__cxx11::string::~string((string *)aIStack_58);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Prefix",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_19c);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_19c);
  }
  if (param_1[0x80] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Encryption",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a4);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    InventoryEncryption::AddToNode(param_1 + 0x5c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_17c);
  return;
}
