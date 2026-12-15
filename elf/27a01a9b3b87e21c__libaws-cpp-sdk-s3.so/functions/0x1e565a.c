// 功能：GetBucketNotificationConfigurationResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e565a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketNotificationConfigurationResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketNotificationConfigurationResult * __thiscall
Aws::S3::Model::GetBucketNotificationConfigurationResult::operator=
          (GetBucketNotificationConfigurationResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  int iVar2;
  XmlNode aXStack_1b8 [8];
  XmlNode aXStack_1b0 [8];
  XmlNode aXStack_1a8 [8];
  XmlNode aXStack_1a0 [8];
  XmlNode aXStack_198 [8];
  XmlNode aXStack_190 [8];
  XmlNode aXStack_188 [8];
  undefined4 local_180 [3];
  TopicConfiguration aTStack_174 [96];
  XmlNode aXStack_114 [8];
  QueueConfiguration aQStack_10c [96];
  XmlNode aXStack_ac [8];
  LambdaFunctionConfiguration aLStack_a4 [96];
  XmlNode aXStack_44 [8];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_188);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1a8,aXStack_188);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        TopicConfiguration::TopicConfiguration(aTStack_174,aXStack_1a8);
        std::
        vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
        ::push_back((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                     *)this,aTStack_174);
        TopicConfiguration::~TopicConfiguration(aTStack_174);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_114);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_1a8,aXStack_114);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_190);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1b0,aXStack_190);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        QueueConfiguration::QueueConfiguration(aQStack_10c,aXStack_1b0);
        std::
        vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
        ::push_back((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                     *)(this + 0xc),aQStack_10c);
        QueueConfiguration::~QueueConfiguration(aQStack_10c);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_ac);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_1b0,aXStack_ac);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_198);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1b8,aXStack_198);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        LambdaFunctionConfiguration::LambdaFunctionConfiguration(aLStack_a4,aXStack_1b8);
        std::
        vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
        ::push_back((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                     *)(this + 0x18),aLStack_a4);
        LambdaFunctionConfiguration::~LambdaFunctionConfiguration(aLStack_a4);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_44);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_1b8,aXStack_44);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1a0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      EventBridgeConfiguration::operator=((EventBridgeConfiguration *)(this + 0x24),aXStack_1a0);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_180[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_180;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 0x28),(string *)(iVar2 + 0x18));
  }
  return this;
}
