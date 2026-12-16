// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ReplicationConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Role"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x2180d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ReplicationConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_130 [8];
  undefined4 local_128;
  undefined4 local_124;
  string asStack_120 [8];
  stringstream asStack_118 [208];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_118);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"Role",aaStack_30);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_120);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    Aws::Utils::Xml::XmlNode::SetText(asStack_120);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
               *)(param_1 + 0x1c);
    local_124 = std::
                vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                ::begin(local_c);
    local_128 = std::
                vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_124,(__normal_iterator *)&local_128),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                              *)&local_124);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,"Rule",aaStack_14);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_130);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      ReplicationRule::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                    *)&local_124);
    }
  }
  std::__cxx11::stringstream::~stringstream(asStack_118);
  return;
}
