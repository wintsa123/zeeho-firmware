// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LambdaFunctionConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Id"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1f6844
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LambdaFunctionConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LambdaFunctionConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_190 [8];
  string asStack_188 [8];
  undefined4 local_180;
  undefined4 local_17c;
  string asStack_178 [8];
  string asStack_170 [8];
  stringstream asStack_168 [208];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  EventMapper aEStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  undefined4 *local_10;
  vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_168);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"Id",aaStack_80);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"CloudFunction",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    Aws::Utils::Xml::XmlNode::SetText(asStack_178);
  }
  if (param_1[0x44] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)
              (param_1 + 0x38);
    local_17c = std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::begin
                          (local_c);
    local_180 = std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::end
                          (local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_17c,(__normal_iterator *)&local_180),
          bVar1) {
      local_10 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                              *)&local_17c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_60,"Event",aaStack_48);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_188);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
      EventMapper::GetNameForEvent_abi_cxx11_(aEStack_44,*local_10);
      Aws::Utils::Xml::XmlNode::SetText(asStack_188);
      std::__cxx11::string::~string((string *)aEStack_44);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                    *)&local_17c);
    }
  }
  if (param_1[0x5c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"Filter",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_190);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    NotificationConfigurationFilter::AddToNode(param_1 + 0x48);
  }
  std::__cxx11::stringstream::~stringstream(asStack_168);
  return;
}
