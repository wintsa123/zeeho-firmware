// 功能：ListBucketAnalyticsConfigurationsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f8c5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketAnalyticsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketAnalyticsConfigurationsResult::operator=
          (ListBucketAnalyticsConfigurationsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListBucketAnalyticsConfigurationsResult LVar2;
  char *pcVar3;
  int iVar4;
  XmlNode aXStack_23c [8];
  XmlNode aXStack_234 [8];
  char acStack_22c [8];
  char acStack_224 [8];
  char acStack_21c [8];
  undefined4 local_214 [3];
  string asStack_208 [24];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  AnalyticsConfiguration aAStack_160 [284];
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_21c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1f0);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_208);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListBucketAnalyticsConfigurationsResult)
              Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = LVar2;
      std::__cxx11::string::~string(asStack_208);
      std::__cxx11::string::~string(asStack_1f0);
      std::__cxx11::string::~string(asStack_1d8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_224);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1c0);
      std::__cxx11::string::operator=((string *)(this + 4),asStack_1c0);
      std::__cxx11::string::~string(asStack_1c0);
      std::__cxx11::string::~string(asStack_1a8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_22c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_190);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_190);
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_234);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_23c,aXStack_234);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        AnalyticsConfiguration::AnalyticsConfiguration(aAStack_160,aXStack_23c);
        std::
        vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
        ::push_back((vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
                     *)(this + 0x34),aAStack_160);
        AnalyticsConfiguration::~AnalyticsConfiguration(aAStack_160);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_44);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_23c,aXStack_44);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_214[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_214;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar4 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar4 != 0) {
    iVar4 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 0x40),(string *)(iVar4 + 0x18));
  }
  return this;
}
