// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ObjectVersion::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ETag"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x207404
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ObjectVersion::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  ostream *this;
  string asStack_32c [8];
  string asStack_324 [8];
  string asStack_31c [8];
  string asStack_314 [8];
  string asStack_30c [8];
  string asStack_304 [8];
  string asStack_2fc [8];
  string asStack_2f4 [8];
  string asStack_2ec [8];
  undefined4 local_2e4;
  undefined4 local_2e0;
  string asStack_2dc [8];
  string asStack_2d4 [8];
  stringstream asStack_2cc [8];
  ostream aoStack_2c4 [200];
  string asStack_1fc [24];
  allocator aaStack_1e4 [4];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  string asStack_1c4 [24];
  allocator aaStack_1ac [4];
  ChecksumAlgorithmMapper aCStack_1a8 [24];
  string asStack_190 [24];
  allocator aaStack_178 [4];
  string asStack_174 [24];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  ObjectVersionStorageClassMapper aOStack_124 [24];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 *local_18;
  vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_2cc);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1fc,"ETag",aaStack_1e4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2d4);
    std::__cxx11::string::~string(asStack_1fc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e4);
    Aws::Utils::Xml::XmlNode::SetText(asStack_2d4);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e0,"ChecksumAlgorithm",aaStack_1c8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2dc);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
    local_14 = (vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                *)(param_1 + 0x1c);
    local_2e0 = std::
                vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                ::begin(local_14);
    local_2e4 = std::
                vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_2e0,(__normal_iterator *)&local_2e4),
          bVar1) {
      local_18 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                              *)&local_2e0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1c4,"ChecksumAlgorithm",aaStack_1ac);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2ec);
      std::__cxx11::string::~string(asStack_1c4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1ac);
      ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_(aCStack_1a8,*local_18);
      Aws::Utils::Xml::XmlNode::SetText(asStack_2ec);
      std::__cxx11::string::~string((string *)aCStack_1a8);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                    *)&local_2e0);
    }
  }
  if (param_1[0x38] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_190,"Size",aaStack_178);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2f4);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
    std::ostream::operator<<(aoStack_2c4,*(longlong *)(param_1 + 0x30));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_2f4);
    std::__cxx11::string::~string(asStack_174);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_15c,"",aaStack_144);
    std::__cxx11::stringstream::str((string *)asStack_2cc);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  }
  if (param_1[0x40] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_140,"StorageClass",aaStack_128);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2fc);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    ObjectVersionStorageClassMapper::GetNameForObjectVersionStorageClass_abi_cxx11_
              (aOStack_124,*(undefined4 *)(param_1 + 0x3c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_2fc);
    std::__cxx11::string::~string((string *)aOStack_124);
  }
  if (param_1[0x5c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_10c,"Key",aaStack_f4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_304);
    std::__cxx11::string::~string(asStack_10c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
    Aws::Utils::Xml::XmlNode::SetText(asStack_304);
  }
  if (param_1[0x78] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"VersionId",aaStack_d8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_30c);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    Aws::Utils::Xml::XmlNode::SetText(asStack_30c);
  }
  if (param_1[0x7a] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d4,"IsLatest",aaStack_bc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_314);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
    this = (ostream *)std::ostream::operator<<(aoStack_2c4,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x79]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_314);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a0,"",aaStack_88);
    std::__cxx11::stringstream::str((string *)asStack_2cc);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  }
  if (param_1[0x90] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"LastModified",aaStack_6c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_31c);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_68,param_1 + 0x80,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_31c);
    std::__cxx11::string::~string(asStack_68);
  }
  if (param_1[0xcc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"Owner",aaStack_38);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_324);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    Owner::AddToNode(param_1 + 0x94);
  }
  if (param_1[0xf0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"RestoreStatus",aaStack_1c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_32c);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    RestoreStatus::AddToNode(param_1 + 0xd0);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2cc);
  return;
}
