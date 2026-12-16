// 功能：ListObjectsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fdb32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListObjectsResult * __thiscall
Aws::S3::Model::ListObjectsResult::operator=
          (ListObjectsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListObjectsResult LVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  XmlNode aXStack_3b8 [8];
  XmlNode aXStack_3b0 [8];
  char acStack_3a8 [8];
  XmlNode aXStack_3a0 [8];
  char acStack_398 [8];
  char acStack_390 [8];
  char acStack_388 [8];
  char acStack_380 [8];
  XmlNode aXStack_378 [8];
  char acStack_370 [8];
  char acStack_368 [8];
  char acStack_360 [8];
  undefined4 local_358;
  undefined4 local_354 [3];
  string asStack_348 [24];
  string asStack_330 [24];
  string asStack_318 [24];
  string asStack_300 [24];
  string asStack_2e8 [24];
  string asStack_2d0 [24];
  string asStack_2b8 [24];
  Object aOStack_2a0 [216];
  XmlNode aXStack_1c8 [8];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  CommonPrefix aCStack_e8 [28];
  XmlNode aXStack_cc [8];
  string asStack_c4 [24];
  string asStack_ac [24];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  undefined4 local_44;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  undefined4 local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_360);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_330);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_348);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListObjectsResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = LVar2;
      std::__cxx11::string::~string(asStack_348);
      std::__cxx11::string::~string(asStack_330);
      std::__cxx11::string::~string(asStack_318);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_368);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_300);
      std::__cxx11::string::operator=((string *)(this + 4),asStack_300);
      std::__cxx11::string::~string(asStack_300);
      std::__cxx11::string::~string(asStack_2e8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_370);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_2d0);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_2d0);
      std::__cxx11::string::~string(asStack_2d0);
      std::__cxx11::string::~string(asStack_2b8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_378);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_3b0,aXStack_378);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Object::Object(aOStack_2a0,aXStack_3b0);
        std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::push_back
                  ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)
                   (this + 0x34),aOStack_2a0);
        Object::~Object(aOStack_2a0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_1c8);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_3b0,aXStack_1c8);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_380);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1c0);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_1c0);
      std::__cxx11::string::~string(asStack_1c0);
      std::__cxx11::string::~string(asStack_1a8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_388);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_190);
      std::__cxx11::string::operator=((string *)(this + 0x58),asStack_190);
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_390);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_160);
      std::__cxx11::string::operator=((string *)(this + 0x70),asStack_160);
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string(asStack_148);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_398);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_118);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_130);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x88) = uVar4;
      std::__cxx11::string::~string(asStack_130);
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_3a0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_3b8,aXStack_3a0);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CommonPrefix::CommonPrefix(aCStack_e8,aXStack_3b8);
        std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
        push_back((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                   *)(this + 0x8c),aCStack_e8);
        CommonPrefix::~CommonPrefix(aCStack_e8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_cc);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_3b8,aXStack_cc);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_94);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_ac);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_c4,pcVar3,aaStack_64);
      uVar4 = EncodingTypeMapper::GetEncodingTypeForName(asStack_c4);
      *(undefined4 *)(this + 0x98) = uVar4;
      std::__cxx11::string::~string(asStack_c4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
      std::__cxx11::string::~string(asStack_ac);
      std::__cxx11::string::~string(asStack_94);
      std::__cxx11::string::~string(asStack_7c);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"x-amz-request-charged",aaStack_48);
  local_354[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_354;
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  local_44 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_44);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar5 + 0x18));
    *(undefined4 *)(this + 0x9c) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_358 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_358;
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_24 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_24);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0xa0),(string *)(iVar5 + 0x18));
  }
  return this;
}
