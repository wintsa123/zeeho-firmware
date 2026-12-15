// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::IntelligentTieringConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Id"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1f38d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::IntelligentTieringConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_190 [8];
  undefined4 local_188;
  undefined4 local_184;
  string asStack_180 [8];
  string asStack_178 [8];
  string asStack_170 [8];
  stringstream asStack_168 [208];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  IntelligentTieringStatusMapper aIStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_168);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"Id",aaStack_80);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
  }
  if (param_1[0xa4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"Filter",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    IntelligentTieringFilter::AddToNode(param_1 + 0x1c);
  }
  if (param_1[0xac] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"Status",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    IntelligentTieringStatusMapper::GetNameForIntelligentTieringStatus_abi_cxx11_
              (aIStack_44,*(undefined4 *)(param_1 + 0xa8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_180);
    std::__cxx11::string::~string((string *)aIStack_44);
  }
  if (param_1[0xbc] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
              (param_1 + 0xb0);
    local_184 = std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::begin
                          (local_c);
    local_188 = std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::end
                          (local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_184,(__normal_iterator *)&local_188),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                              *)&local_184);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,"Tiering",aaStack_14);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_190);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      Tiering::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                    *)&local_184);
    }
  }
  std::__cxx11::stringstream::~stringstream(asStack_168);
  return;
}
