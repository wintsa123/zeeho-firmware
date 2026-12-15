// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::TopicConfigurationDeprecated::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Id"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x2231b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TopicConfigurationDeprecated::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::TopicConfigurationDeprecated::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_16c [8];
  string asStack_164 [8];
  undefined4 local_15c;
  undefined4 local_158;
  string asStack_154 [8];
  stringstream asStack_14c [208];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  EventMapper aEStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  undefined4 *local_10;
  vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_14c);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"Id",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_154);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    Aws::Utils::Xml::XmlNode::SetText(asStack_154);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)
              (param_1 + 0x1c);
    local_158 = std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::begin
                          (local_c);
    local_15c = std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::end
                          (local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_158,(__normal_iterator *)&local_15c),
          bVar1) {
      local_10 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                              *)&local_158);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_60,"Event",aaStack_48);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_164);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
      EventMapper::GetNameForEvent_abi_cxx11_(aEStack_44,*local_10);
      Aws::Utils::Xml::XmlNode::SetText(asStack_164);
      std::__cxx11::string::~string((string *)aEStack_44);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                    *)&local_158);
    }
  }
  if (param_1[0x44] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"Topic",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_16c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    Aws::Utils::Xml::XmlNode::SetText(asStack_16c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_14c);
  return;
}
