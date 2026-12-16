// 功能：ListObjectVersionsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fc90e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectVersionsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListObjectVersionsResult * __thiscall
Aws::S3::Model::ListObjectVersionsResult::operator=
          (ListObjectVersionsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListObjectVersionsResult LVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  XmlNode aXStack_4f0 [8];
  XmlNode aXStack_4e8 [8];
  XmlNode aXStack_4e0 [8];
  char acStack_4d8 [8];
  XmlNode aXStack_4d0 [8];
  char acStack_4c8 [8];
  char acStack_4c0 [8];
  char acStack_4b8 [8];
  char acStack_4b0 [8];
  XmlNode aXStack_4a8 [8];
  XmlNode aXStack_4a0 [8];
  char acStack_498 [8];
  char acStack_490 [8];
  char acStack_488 [8];
  char acStack_480 [8];
  char acStack_478 [8];
  undefined4 local_470;
  undefined4 local_46c [3];
  string asStack_460 [24];
  string asStack_448 [24];
  string asStack_430 [24];
  string asStack_418 [24];
  string asStack_400 [24];
  string asStack_3e8 [24];
  string asStack_3d0 [24];
  string asStack_3b8 [24];
  string asStack_3a0 [24];
  string asStack_388 [24];
  string asStack_370 [24];
  ObjectVersion aOStack_358 [248];
  XmlNode aXStack_260 [8];
  DeleteMarkerEntry aDStack_258 [144];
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_478);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_448);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_460);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListObjectVersionsResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = LVar2;
      std::__cxx11::string::~string(asStack_460);
      std::__cxx11::string::~string(asStack_448);
      std::__cxx11::string::~string(asStack_430);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_480);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_418);
      std::__cxx11::string::operator=((string *)(this + 4),asStack_418);
      std::__cxx11::string::~string(asStack_418);
      std::__cxx11::string::~string(asStack_400);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_488);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3e8);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_3e8);
      std::__cxx11::string::~string(asStack_3e8);
      std::__cxx11::string::~string(asStack_3d0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_490);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3b8);
      std::__cxx11::string::operator=((string *)(this + 0x34),asStack_3b8);
      std::__cxx11::string::~string(asStack_3b8);
      std::__cxx11::string::~string(asStack_3a0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_498);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_388);
      std::__cxx11::string::operator=((string *)(this + 0x4c),asStack_388);
      std::__cxx11::string::~string(asStack_388);
      std::__cxx11::string::~string(asStack_370);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_4a0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_4e0,aXStack_4a0);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        ObjectVersion::ObjectVersion(aOStack_358,aXStack_4e0);
        std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::
        push_back((vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
                   *)(this + 100),aOStack_358);
        ObjectVersion::~ObjectVersion(aOStack_358);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_260);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_4e0,aXStack_260);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_4a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_4e8,aXStack_4a8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        DeleteMarkerEntry::DeleteMarkerEntry(aDStack_258,aXStack_4e8);
        std::
        vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
        ::push_back((vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                     *)(this + 0x70),aDStack_258);
        DeleteMarkerEntry::~DeleteMarkerEntry(aDStack_258);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_1c8);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_4e8,aXStack_1c8);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_4b0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1c0);
      std::__cxx11::string::operator=((string *)(this + 0x7c),asStack_1c0);
      std::__cxx11::string::~string(asStack_1c0);
      std::__cxx11::string::~string(asStack_1a8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_4b8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_190);
      std::__cxx11::string::operator=((string *)(this + 0x94),asStack_190);
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_4c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_160);
      std::__cxx11::string::operator=((string *)(this + 0xac),asStack_160);
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string(asStack_148);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_4c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_118);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_130);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0xc4) = uVar4;
      std::__cxx11::string::~string(asStack_130);
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_4d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_4f0,aXStack_4d0);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CommonPrefix::CommonPrefix(aCStack_e8,aXStack_4f0);
        std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
        push_back((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                   *)(this + 200),aCStack_e8);
        CommonPrefix::~CommonPrefix(aCStack_e8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_cc);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_4f0,aXStack_cc);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_4d8);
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
      *(undefined4 *)(this + 0xd4) = uVar4;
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
  local_46c[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_46c;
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
    *(undefined4 *)(this + 0xd8) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_470 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_470;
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
    std::__cxx11::string::operator=((string *)(this + 0xdc),(string *)(iVar5 + 0x18));
  }
  return this;
}
