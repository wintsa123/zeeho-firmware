// 功能：GetObjectAttributesResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e9f06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectAttributesResult * __thiscall
Aws::S3::Model::GetObjectAttributesResult::operator=
          (GetObjectAttributesResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  GetObjectAttributesResult GVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  char acStack_200 [8];
  char acStack_1f8 [8];
  XmlNode aXStack_1f0 [8];
  XmlNode aXStack_1e8 [8];
  char acStack_1e0 [8];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8 [3];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  string asStack_128 [24];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  undefined4 local_c4;
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  GetObjectAttributesResult local_98;
  string asStack_8c [24];
  allocator aaStack_74 [4];
  undefined4 local_70;
  string asStack_6c [24];
  allocator aaStack_54 [4];
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  _Rb_tree_const_iterator *local_2c;
  _Rb_tree_const_iterator *local_28;
  _Rb_tree_const_iterator *local_24;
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1bc);
      std::__cxx11::string::operator=((string *)(this + 0x34),asStack_1bc);
      std::__cxx11::string::~string(asStack_1bc);
      std::__cxx11::string::~string(asStack_1a4);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Checksum::operator=((Checksum *)(this + 0x4c),aXStack_1e8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      GetObjectAttributesParts::operator=((GetObjectAttributesParts *)(this + 0xbc),aXStack_1f0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_15c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_174);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_18c,pcVar3,aaStack_12c);
      uVar4 = StorageClassMapper::GetStorageClassForName(asStack_18c);
      *(undefined4 *)(this + 0xec) = uVar4;
      std::__cxx11::string::~string(asStack_18c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
      std::__cxx11::string::~string(asStack_174);
      std::__cxx11::string::~string(asStack_15c);
      std::__cxx11::string::~string(asStack_144);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_200);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_128);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar6 = Aws::Utils::StringUtils::ConvertToInt64(pcVar3);
      *(undefined8 *)(this + 0xf0) = uVar6;
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e0,"x-amz-delete-marker",aaStack_c8);
  local_1c8[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_e0);
  local_1c = (_Rb_tree_const_iterator *)local_1c8;
  std::__cxx11::string::~string(asStack_e0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
  local_c4 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_c4);
  if (iVar5 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_1c);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    GVar2 = (GetObjectAttributesResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
    *this = GVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c0,"last-modified",aaStack_a8);
  local_1cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_c0);
  local_20 = (_Rb_tree_const_iterator *)&local_1cc;
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  local_a4 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_a4);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_a0,iVar5 + 0x18,0);
    *(undefined4 *)(this + 8) = local_a0;
    *(undefined4 *)(this + 0xc) = uStack_9c;
    this[0x10] = local_98;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_8c,"x-amz-version-id",aaStack_74);
  local_1d0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_8c);
  local_24 = (_Rb_tree_const_iterator *)&local_1d0;
  std::__cxx11::string::~string(asStack_8c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  local_70 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_70);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(iVar5 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,"x-amz-request-charged",aaStack_54);
  local_1d4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_6c);
  local_28 = (_Rb_tree_const_iterator *)&local_1d4;
  std::__cxx11::string::~string(asStack_6c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_50);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar5 + 0x18));
    *(undefined4 *)(this + 0x30) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-amz-request-id",aaStack_34);
  local_1d8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_4c);
  local_2c = (_Rb_tree_const_iterator *)&local_1d8;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_30);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0xf8),(string *)(iVar5 + 0x18));
  }
  return this;
}
