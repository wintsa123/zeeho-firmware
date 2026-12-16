// 功能：CreateMultipartUploadResult：执行赋值操作。
// 名称：operator=
// 地址：0x1d82ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CreateMultipartUploadResult * __thiscall
Aws::S3::Model::CreateMultipartUploadResult::operator=
          (CreateMultipartUploadResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  CreateMultipartUploadResult CVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char acStack_294 [8];
  char acStack_28c [8];
  char acStack_284 [8];
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254 [3];
  string asStack_248 [24];
  string asStack_230 [24];
  string asStack_218 [24];
  string asStack_200 [24];
  string asStack_1e8 [24];
  string asStack_1d0 [24];
  string asStack_1b8 [24];
  allocator aaStack_1a0 [4];
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  CreateMultipartUploadResult local_190;
  string asStack_184 [24];
  allocator aaStack_16c [4];
  undefined4 local_168;
  string asStack_164 [24];
  allocator aaStack_14c [4];
  undefined4 local_148;
  string asStack_144 [24];
  allocator aaStack_12c [4];
  undefined4 local_128;
  string asStack_124 [24];
  allocator aaStack_10c [4];
  undefined4 local_108;
  string asStack_104 [24];
  allocator aaStack_ec [4];
  undefined4 local_e8;
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  undefined4 local_c8;
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  undefined4 local_a8;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  undefined4 local_88;
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  string asStack_64 [24];
  allocator aaStack_4c [4];
  undefined4 local_48;
  _Rb_tree_const_iterator *local_44;
  _Rb_tree_const_iterator *local_40;
  _Rb_tree_const_iterator *local_3c;
  _Rb_tree_const_iterator *local_38;
  _Rb_tree_const_iterator *local_34;
  _Rb_tree_const_iterator *local_30;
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_284);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_248);
      std::__cxx11::string::operator=((string *)(this + 0x28),asStack_248);
      std::__cxx11::string::~string(asStack_248);
      std::__cxx11::string::~string(asStack_230);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_28c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_218);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_218);
      std::__cxx11::string::~string(asStack_218);
      std::__cxx11::string::~string(asStack_200);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_294);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1e8);
      std::__cxx11::string::operator=((string *)(this + 0x58),asStack_1e8);
      std::__cxx11::string::~string(asStack_1e8);
      std::__cxx11::string::~string(asStack_1d0);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1b8,"x-amz-abort-date",aaStack_1a0);
  local_254[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_1b8);
  local_1c = (_Rb_tree_const_iterator *)local_254;
  std::__cxx11::string::~string(asStack_1b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
  local_19c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_19c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_198,iVar3 + 0x18,0);
    *(undefined4 *)this = local_198;
    *(undefined4 *)(this + 4) = uStack_194;
    this[8] = local_190;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_184,"x-amz-abort-rule-id",aaStack_16c);
  local_258 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_184);
  local_20 = (_Rb_tree_const_iterator *)&local_258;
  std::__cxx11::string::~string(asStack_184);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_16c);
  local_168 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_168);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x10),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_164,"x-amz-server-side-encryption",aaStack_14c);
  local_25c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_164);
  local_24 = (_Rb_tree_const_iterator *)&local_25c;
  std::__cxx11::string::~string(asStack_164);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
  local_148 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_148);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    uVar4 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x70) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_144,"x-amz-server-side-encryption-customer-algorithm",aaStack_12c);
  local_260 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_144);
  local_28 = (_Rb_tree_const_iterator *)&local_260;
  std::__cxx11::string::~string(asStack_144);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
  local_128 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_128);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x74),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_124,"x-amz-server-side-encryption-customer-key-md5",aaStack_10c);
  local_264 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_124);
  local_2c = (_Rb_tree_const_iterator *)&local_264;
  std::__cxx11::string::~string(asStack_124);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  local_108 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_108);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0x8c),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_104,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_ec)
  ;
  local_268 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_104);
  local_30 = (_Rb_tree_const_iterator *)&local_268;
  std::__cxx11::string::~string(asStack_104);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
  local_e8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_e8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    std::__cxx11::string::operator=((string *)(this + 0xa4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e4,"x-amz-server-side-encryption-context",aaStack_cc);
  local_26c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_e4);
  local_34 = (_Rb_tree_const_iterator *)&local_26c;
  std::__cxx11::string::~string(asStack_e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  local_c8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_c8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    std::__cxx11::string::operator=((string *)(this + 0xbc),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_c4,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_ac);
  local_270 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_c4);
  local_38 = (_Rb_tree_const_iterator *)&local_270;
  std::__cxx11::string::~string(asStack_c4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  local_a8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_a8);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_38);
    pcVar5 = (char *)std::__cxx11::string::c_str();
    CVar2 = (CreateMultipartUploadResult)Aws::Utils::StringUtils::ConvertToBool(pcVar5);
    this[0xd4] = CVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a4,"x-amz-request-charged",aaStack_8c);
  local_274 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_a4);
  local_3c = (_Rb_tree_const_iterator *)&local_274;
  std::__cxx11::string::~string(asStack_a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  local_88 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_88);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_3c);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0xd8) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84,"x-amz-checksum-algorithm",aaStack_6c);
  local_278 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_84);
  local_40 = (_Rb_tree_const_iterator *)&local_278;
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  local_68 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_68);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_40);
    uVar4 = ChecksumAlgorithmMapper::GetChecksumAlgorithmForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0xdc) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,"x-amz-request-id",aaStack_4c);
  local_27c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_64);
  local_44 = (_Rb_tree_const_iterator *)&local_27c;
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  local_48 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_48);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_44);
    std::__cxx11::string::operator=((string *)(this + 0xe0),(string *)(iVar3 + 0x18));
  }
  return this;
}
