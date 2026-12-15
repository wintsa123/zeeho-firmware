// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::AccessControlPolicy::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "AccessControlList"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1cb6a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlPolicy::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::AccessControlPolicy::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_154 [8];
  string asStack_14c [8];
  undefined4 local_144;
  undefined4 local_140;
  string asStack_13c [8];
  stringstream asStack_134 [208];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_134);
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"AccessControlList",aaStack_4c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_13c);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    local_c = (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)param_1;
    local_140 = std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::begin
                          ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)
                           param_1);
    local_144 = std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::end
                          (local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_140,(__normal_iterator *)&local_144),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                              *)&local_140);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_48,"Grant",aaStack_30);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_14c);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      Grant::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                    *)&local_140);
    }
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"Owner",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_154);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    Owner::AddToNode(param_1 + 0x10);
  }
  std::__cxx11::stringstream::~stringstream(asStack_134);
  return;
}
