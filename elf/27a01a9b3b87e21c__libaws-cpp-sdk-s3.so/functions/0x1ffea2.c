// 功能：ListPartsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ffea2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListPartsResult * __thiscall
Aws::S3::Model::ListPartsResult::operator=(ListPartsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListPartsResult LVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  XmlNode aXStack_470 [8];
  char acStack_468 [8];
  char acStack_460 [8];
  XmlNode aXStack_458 [8];
  XmlNode aXStack_450 [8];
  XmlNode aXStack_448 [8];
  char acStack_440 [8];
  char acStack_438 [8];
  char acStack_430 [8];
  char acStack_428 [8];
  char acStack_420 [8];
  char acStack_418 [8];
  char acStack_410 [8];
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc [3];
  string asStack_3f0 [24];
  string asStack_3d8 [24];
  string asStack_3c0 [24];
  string asStack_3a8 [24];
  string asStack_390 [24];
  string asStack_378 [24];
  string asStack_360 [24];
  string asStack_348 [24];
  string asStack_330 [24];
  string asStack_318 [24];
  string asStack_300 [24];
  string asStack_2e8 [24];
  string asStack_2d0 [24];
  string asStack_2b8 [24];
  string asStack_2a0 [24];
  string asStack_288 [24];
  string asStack_270 [24];
  string asStack_258 [24];
  Part aPStack_240 [184];
  XmlNode aXStack_188 [8];
  string asStack_180 [24];
  string asStack_168 [24];
  string asStack_150 [24];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  ListPartsResult local_90;
  string asStack_88 [24];
  allocator aaStack_70 [4];
  undefined4 local_6c;
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  undefined4 local_2c;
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_410);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3f0);
      std::__cxx11::string::operator=((string *)(this + 0x28),asStack_3f0);
      std::__cxx11::string::~string(asStack_3f0);
      std::__cxx11::string::~string(asStack_3d8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_418);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3c0);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_3c0);
      std::__cxx11::string::~string(asStack_3c0);
      std::__cxx11::string::~string(asStack_3a8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_420);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_390);
      std::__cxx11::string::operator=((string *)(this + 0x58),asStack_390);
      std::__cxx11::string::~string(asStack_390);
      std::__cxx11::string::~string(asStack_378);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_428);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_348);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_360);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x70) = uVar4;
      std::__cxx11::string::~string(asStack_360);
      std::__cxx11::string::~string(asStack_348);
      std::__cxx11::string::~string(asStack_330);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_430);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_300);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_318);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x74) = uVar4;
      std::__cxx11::string::~string(asStack_318);
      std::__cxx11::string::~string(asStack_300);
      std::__cxx11::string::~string(asStack_2e8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_438);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_2b8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_2d0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x78) = uVar4;
      std::__cxx11::string::~string(asStack_2d0);
      std::__cxx11::string::~string(asStack_2b8);
      std::__cxx11::string::~string(asStack_2a0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_440);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_270);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_288);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListPartsResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x7c] = LVar2;
      std::__cxx11::string::~string(asStack_288);
      std::__cxx11::string::~string(asStack_270);
      std::__cxx11::string::~string(asStack_258);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_448);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_470,aXStack_448);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Part::Part(aPStack_240,aXStack_470);
        std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::push_back
                  ((vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)
                   (this + 0x80),aPStack_240);
        Part::~Part(aPStack_240);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_188);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_470,aXStack_188);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_450);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Initiator::operator=((Initiator *)(this + 0x8c),aXStack_450);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_458);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)(this + 0xc4),aXStack_458);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_460);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_150);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_168);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_180,pcVar3,aaStack_120);
      uVar4 = StorageClassMapper::GetStorageClassForName(asStack_180);
      *(undefined4 *)(this + 0xfc) = uVar4;
      std::__cxx11::string::~string(asStack_180);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
      std::__cxx11::string::~string(asStack_168);
      std::__cxx11::string::~string(asStack_150);
      std::__cxx11::string::~string(asStack_138);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_468);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ec);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_104);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_11c,pcVar3,aaStack_bc);
      uVar4 = ChecksumAlgorithmMapper::GetChecksumAlgorithmForName(asStack_11c);
      *(undefined4 *)(this + 0x104) = uVar4;
      std::__cxx11::string::~string(asStack_11c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b8,"x-amz-abort-date",aaStack_a0);
  local_3fc[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_b8);
  local_1c = (_Rb_tree_const_iterator *)local_3fc;
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  local_9c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_9c);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_98,iVar5 + 0x18,0);
    *(undefined4 *)this = local_98;
    *(undefined4 *)(this + 4) = uStack_94;
    this[8] = local_90;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_88,"x-amz-abort-rule-id",aaStack_70);
  local_400 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_88);
  local_20 = (_Rb_tree_const_iterator *)&local_400;
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  local_6c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_6c);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x10),(string *)(iVar5 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,"x-amz-request-charged",aaStack_50);
  local_404 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_68);
  local_24 = (_Rb_tree_const_iterator *)&local_404;
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  local_4c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_4c);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar5 + 0x18));
    *(undefined4 *)(this + 0x100) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"x-amz-request-id",aaStack_30);
  local_408 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_48);
  local_28 = (_Rb_tree_const_iterator *)&local_408;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  local_2c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_2c);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x108),(string *)(iVar5 + 0x18));
  }
  return this;
}
