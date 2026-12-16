// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::NotificationConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、begin、end、allocator，使用字符串 "TopicConfiguration"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x2039c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::NotificationConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_198 [8];
  string asStack_190 [8];
  undefined4 local_188;
  undefined4 local_184;
  string asStack_180 [8];
  undefined4 local_178;
  undefined4 local_174;
  string asStack_170 [8];
  undefined4 local_168;
  undefined4 local_164;
  stringstream asStack_160 [208];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  XmlNode *local_20;
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  *local_1c;
  XmlNode *local_18;
  vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  *local_14;
  XmlNode *local_10;
  vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  *local_c;

  std::__cxx11::stringstream::stringstream(asStack_160);
  if (param_1[0xc] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
               *)param_1;
    local_164 = std::
                vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                ::begin((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                         *)param_1);
    local_168 = std::
                vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_164,(__normal_iterator *)&local_168),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
                              *)&local_164);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_90,"TopicConfiguration",aaStack_78);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
      std::__cxx11::string::~string(asStack_90);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
      TopicConfiguration::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
      ::operator++((__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
                    *)&local_164);
    }
  }
  if (param_1[0x1c] != (XmlNode)0x0) {
    local_14 = (vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                *)(param_1 + 0x10);
    local_174 = std::
                vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                ::begin(local_14);
    local_178 = std::
                vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_174,(__normal_iterator *)&local_178),
          bVar1) {
      local_18 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                              *)&local_174);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,"QueueConfiguration",aaStack_5c);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
      QueueConfiguration::AddToNode(local_18);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
      ::operator++((__normal_iterator<Aws::S3::Model::QueueConfiguration_const*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                    *)&local_174);
    }
  }
  if (param_1[0x2c] != (XmlNode)0x0) {
    local_1c = (vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                *)(param_1 + 0x20);
    local_184 = std::
                vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                ::begin(local_1c);
    local_188 = std::
                vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                ::end(local_1c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_184,(__normal_iterator *)&local_188),
          bVar1) {
      local_20 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                              *)&local_184);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,"CloudFunctionConfiguration",aaStack_40);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_190);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      LambdaFunctionConfiguration::AddToNode(local_20);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
      ::operator++((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                    *)&local_184);
    }
  }
  if (param_1[0x2e] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"EventBridgeConfiguration",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_198);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    EventBridgeConfiguration::AddToNode(param_1 + 0x2d);
  }
  std::__cxx11::stringstream::~stringstream(asStack_160);
  return;
}
