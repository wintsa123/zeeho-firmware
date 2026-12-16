// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CreateBucketConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "LocationConstraint"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1d61e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CreateBucketConfiguration::AddToNode(XmlNode *param_1)

{
  string asStack_15c [8];
  string asStack_154 [8];
  string asStack_14c [8];
  stringstream asStack_144 [208];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  BucketLocationConstraintMapper aBStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_144);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"LocationConstraint",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_14c);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    BucketLocationConstraintMapper::GetNameForBucketLocationConstraint_abi_cxx11_
              (aBStack_58,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_14c);
    std::__cxx11::string::~string((string *)aBStack_58);
  }
  if (param_1[0x2c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Location",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_154);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    LocationInfo::AddToNode(param_1 + 8);
  }
  if (param_1[0x40] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Bucket",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_15c);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    BucketInfo::AddToNode(param_1 + 0x30);
  }
  std::__cxx11::stringstream::~stringstream(asStack_144);
  return;
}
