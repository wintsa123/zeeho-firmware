// 功能：PutObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x21480a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

PutObjectResult * __thiscall
Aws::S3::Model::PutObjectResult::operator=(PutObjectResult *this,AmazonWebServiceResult *param_1)

{
  PutObjectResult PVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240 [3];
  string asStack_234 [24];
  allocator aaStack_21c [4];
  undefined4 local_218;
  string asStack_214 [24];
  allocator aaStack_1fc [4];
  undefined4 local_1f8;
  string asStack_1f4 [24];
  allocator aaStack_1dc [4];
  undefined4 local_1d8;
  string asStack_1d4 [24];
  allocator aaStack_1bc [4];
  undefined4 local_1b8;
  string asStack_1b4 [24];
  allocator aaStack_19c [4];
  undefined4 local_198;
  string asStack_194 [24];
  allocator aaStack_17c [4];
  undefined4 local_178;
  string asStack_174 [24];
  allocator aaStack_15c [4];
  undefined4 local_158;
  string asStack_154 [24];
  allocator aaStack_13c [4];
  undefined4 local_138;
  string asStack_134 [24];
  allocator aaStack_11c [4];
  undefined4 local_118;
  string asStack_114 [24];
  allocator aaStack_fc [4];
  undefined4 local_f8;
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  undefined4 local_b8;
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  undefined4 local_98;
  string asStack_94 [24];
  allocator aaStack_7c [4];
  undefined4 local_78;
  string asStack_74 [24];
  allocator aaStack_5c [4];
  undefined4 local_58;
  _Rb_tree_const_iterator *local_54;
  _Rb_tree_const_iterator *local_50;
  _Rb_tree_const_iterator *local_4c;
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
  std::__cxx11::string::string(asStack_234,"x-amz-expiration",aaStack_21c);
  local_240[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_234);
  local_1c = (_Rb_tree_const_iterator *)local_240;
  std::__cxx11::string::~string(asStack_234);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_21c);
  local_218 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_218);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)this,(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_214,"etag",aaStack_1fc);
  local_244 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_214);
  local_20 = (_Rb_tree_const_iterator *)&local_244;
  std::__cxx11::string::~string(asStack_214);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1fc);
  local_1f8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_1f8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1f4,"x-amz-checksum-crc32",aaStack_1dc);
  local_248 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1f4);
  local_24 = (_Rb_tree_const_iterator *)&local_248;
  std::__cxx11::string::~string(asStack_1f4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1dc);
  local_1d8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_1d8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1d4,"x-amz-checksum-crc32c",aaStack_1bc);
  local_24c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1d4);
  local_28 = (_Rb_tree_const_iterator *)&local_24c;
  std::__cxx11::string::~string(asStack_1d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1bc);
  local_1b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_1b8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x48),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1b4,"x-amz-checksum-sha1",aaStack_19c);
  local_250 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1b4);
  local_2c = (_Rb_tree_const_iterator *)&local_250;
  std::__cxx11::string::~string(asStack_1b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_19c);
  local_198 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_198);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0x60),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_194,"x-amz-checksum-sha256",aaStack_17c);
  local_254 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_194);
  local_30 = (_Rb_tree_const_iterator *)&local_254;
  std::__cxx11::string::~string(asStack_194);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
  local_178 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_178);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    std::__cxx11::string::operator=((string *)(this + 0x78),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_174,"x-amz-server-side-encryption",aaStack_15c);
  local_258 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_174);
  local_34 = (_Rb_tree_const_iterator *)&local_258;
  std::__cxx11::string::~string(asStack_174);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
  local_158 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_158);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    uVar3 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x90) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_154,"x-amz-version-id",aaStack_13c);
  local_25c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_154);
  local_38 = (_Rb_tree_const_iterator *)&local_25c;
  std::__cxx11::string::~string(asStack_154);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
  local_138 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_138);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x94),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_134,"x-amz-server-side-encryption-customer-algorithm",aaStack_11c);
  local_260 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_134);
  local_3c = (_Rb_tree_const_iterator *)&local_260;
  std::__cxx11::string::~string(asStack_134);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  local_118 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_118);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_3c);
    std::__cxx11::string::operator=((string *)(this + 0xac),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_114,"x-amz-server-side-encryption-customer-key-md5",aaStack_fc);
  local_264 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_114);
  local_40 = (_Rb_tree_const_iterator *)&local_264;
  std::__cxx11::string::~string(asStack_114);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  local_f8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_f8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_40);
    std::__cxx11::string::operator=((string *)(this + 0xc4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f4,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_dc);
  local_268 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_f4);
  local_44 = (_Rb_tree_const_iterator *)&local_268;
  std::__cxx11::string::~string(asStack_f4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
  local_d8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_d8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_44);
    std::__cxx11::string::operator=((string *)(this + 0xdc),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,"x-amz-server-side-encryption-context",aaStack_bc);
  local_26c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_d4);
  local_48 = (_Rb_tree_const_iterator *)&local_26c;
  std::__cxx11::string::~string(asStack_d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
  local_b8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_48,(_Rb_tree_const_iterator *)&local_b8);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_48);
    std::__cxx11::string::operator=((string *)(this + 0xf4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_b4,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_9c);
  local_270 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_b4);
  local_4c = (_Rb_tree_const_iterator *)&local_270;
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  local_98 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_4c,(_Rb_tree_const_iterator *)&local_98);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_4c);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    PVar1 = (PutObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
    this[0x10c] = PVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_94,"x-amz-request-charged",aaStack_7c);
  local_274 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_94);
  local_50 = (_Rb_tree_const_iterator *)&local_274;
  std::__cxx11::string::~string(asStack_94);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  local_78 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_50,(_Rb_tree_const_iterator *)&local_78);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_50);
    uVar3 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x110) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_74,"x-amz-request-id",aaStack_5c);
  local_278 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_74);
  local_54 = (_Rb_tree_const_iterator *)&local_278;
  std::__cxx11::string::~string(asStack_74);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  local_58 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_54,(_Rb_tree_const_iterator *)&local_58);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_54);
    std::__cxx11::string::operator=((string *)(this + 0x114),(string *)(iVar2 + 0x18));
  }
  return this;
}
