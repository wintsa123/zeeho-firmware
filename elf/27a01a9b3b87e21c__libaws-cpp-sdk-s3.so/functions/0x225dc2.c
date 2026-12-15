// 功能：UploadPartResult：执行赋值操作。
// 名称：operator=
// 地址：0x225dc2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

UploadPartResult * __thiscall
Aws::S3::Model::UploadPartResult::operator=(UploadPartResult *this,AmazonWebServiceResult *param_1)

{
  UploadPartResult UVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4 [3];
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
  undefined4 local_1ac;
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  undefined4 local_18c;
  string asStack_188 [24];
  allocator aaStack_170 [4];
  undefined4 local_16c;
  string asStack_168 [24];
  allocator aaStack_150 [4];
  undefined4 local_14c;
  string asStack_148 [24];
  allocator aaStack_130 [4];
  undefined4 local_12c;
  string asStack_128 [24];
  allocator aaStack_110 [4];
  undefined4 local_10c;
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  undefined4 local_ec;
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  undefined4 local_cc;
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  undefined4 local_ac;
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  undefined4 local_8c;
  string asStack_88 [24];
  allocator aaStack_70 [4];
  undefined4 local_6c;
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined4 local_4c;
  _Rb_tree_const_iterator *local_48;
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
  Aws::Utils::Xml::XmlNode::IsNull();
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1c8,"x-amz-server-side-encryption",aaStack_1b0);
  local_1d4[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_1c8);
  local_1c = (_Rb_tree_const_iterator *)local_1d4;
  std::__cxx11::string::~string(asStack_1c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  local_1ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_1ac);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar3 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar2 + 0x18));
    *(undefined4 *)this = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a8,"etag",aaStack_190);
  local_1d8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1a8);
  local_20 = (_Rb_tree_const_iterator *)&local_1d8;
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
  local_18c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_18c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_188,"x-amz-checksum-crc32",aaStack_170);
  local_1dc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_188);
  local_24 = (_Rb_tree_const_iterator *)&local_1dc;
  std::__cxx11::string::~string(asStack_188);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
  local_16c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_16c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_168,"x-amz-checksum-crc32c",aaStack_150);
  local_1e0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_168);
  local_28 = (_Rb_tree_const_iterator *)&local_1e0;
  std::__cxx11::string::~string(asStack_168);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  local_14c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_14c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x34),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_148,"x-amz-checksum-sha1",aaStack_130);
  local_1e4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_148);
  local_2c = (_Rb_tree_const_iterator *)&local_1e4;
  std::__cxx11::string::~string(asStack_148);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
  local_12c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_12c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0x4c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_128,"x-amz-checksum-sha256",aaStack_110);
  local_1e8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_128);
  local_30 = (_Rb_tree_const_iterator *)&local_1e8;
  std::__cxx11::string::~string(asStack_128);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
  local_10c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_10c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    std::__cxx11::string::operator=((string *)(this + 100),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_108,"x-amz-server-side-encryption-customer-algorithm",aaStack_f0);
  local_1ec = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_108);
  local_34 = (_Rb_tree_const_iterator *)&local_1ec;
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  local_ec = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_ec);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    std::__cxx11::string::operator=((string *)(this + 0x7c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_e8,"x-amz-server-side-encryption-customer-key-md5",aaStack_d0);
  local_1f0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_e8);
  local_38 = (_Rb_tree_const_iterator *)&local_1f0;
  std::__cxx11::string::~string(asStack_e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
  local_cc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_cc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x94),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c8,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_b0);
  local_1f4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_c8);
  local_3c = (_Rb_tree_const_iterator *)&local_1f4;
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  local_ac = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_ac);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_3c);
    std::__cxx11::string::operator=((string *)(this + 0xac),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_a8,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_90);
  local_1f8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_a8);
  local_40 = (_Rb_tree_const_iterator *)&local_1f8;
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  local_8c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_8c);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_40);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    UVar1 = (UploadPartResult)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
    this[0xc4] = UVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_88,"x-amz-request-charged",aaStack_70);
  local_1fc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_88);
  local_44 = (_Rb_tree_const_iterator *)&local_1fc;
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  local_6c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_6c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_44);
    uVar3 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 200) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,"x-amz-request-id",aaStack_50);
  local_200 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_68);
  local_48 = (_Rb_tree_const_iterator *)&local_200;
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  local_4c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_48,(_Rb_tree_const_iterator *)&local_4c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_48);
    std::__cxx11::string::operator=((string *)(this + 0xcc),(string *)(iVar2 + 0x18));
  }
  return this;
}
