// 功能：ListBucketMetricsConfigurationsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fa282
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketMetricsConfigurationsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketMetricsConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketMetricsConfigurationsResult::operator=
          (ListBucketMetricsConfigurationsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListBucketMetricsConfigurationsResult LVar2;
  char *pcVar3;
  int iVar4;
  XmlNode aXStack_200 [8];
  XmlNode aXStack_1f8 [8];
  char acStack_1f0 [8];
  char acStack_1e8 [8];
  char acStack_1e0 [8];
  undefined4 local_1d8 [3];
  string asStack_1cc [24];
  string asStack_1b4 [24];
  string asStack_19c [24];
  string asStack_184 [24];
  string asStack_16c [24];
  string asStack_154 [24];
  string asStack_13c [24];
  MetricsConfiguration aMStack_124 [224];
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1b4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_1cc);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListBucketMetricsConfigurationsResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = LVar2;
      std::__cxx11::string::~string(asStack_1cc);
      std::__cxx11::string::~string(asStack_1b4);
      std::__cxx11::string::~string(asStack_19c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_184);
      std::__cxx11::string::operator=((string *)(this + 4),asStack_184);
      std::__cxx11::string::~string(asStack_184);
      std::__cxx11::string::~string(asStack_16c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_154);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_154);
      std::__cxx11::string::~string(asStack_154);
      std::__cxx11::string::~string(asStack_13c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_200,aXStack_1f8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        MetricsConfiguration::MetricsConfiguration(aMStack_124,aXStack_200);
        std::
        vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
        ::push_back((vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                     *)(this + 0x34),aMStack_124);
        MetricsConfiguration::~MetricsConfiguration(aMStack_124);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_44);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_200,aXStack_44);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_1d8[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_1d8;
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
