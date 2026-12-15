// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutObjectRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_、char_const，使用字符串 "x-amz-m…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x2133a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutObjectRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar1;
  ostream *poVar2;
  int in_r1;
  undefined4 local_7b0;
  undefined4 local_7ac;
  stringstream asStack_7a8 [8];
  ostream aoStack_7a0 [200];
  char acStack_6d8 [8];
  ObjectCannedACLMapper aOStack_6d0 [24];
  char acStack_6b8 [8];
  string asStack_6b0 [24];
  string asStack_698 [24];
  allocator aaStack_680 [4];
  char acStack_67c [8];
  string asStack_674 [24];
  string asStack_65c [24];
  allocator aaStack_644 [4];
  char acStack_640 [8];
  string asStack_638 [24];
  string asStack_620 [24];
  allocator aaStack_608 [4];
  char acStack_604 [8];
  string asStack_5fc [24];
  string asStack_5e4 [24];
  allocator aaStack_5cc [4];
  char acStack_5c8 [8];
  string asStack_5c0 [24];
  string asStack_5a8 [24];
  allocator aaStack_590 [4];
  char acStack_58c [8];
  string asStack_584 [24];
  string asStack_56c [24];
  allocator aaStack_554 [4];
  char acStack_550 [8];
  ChecksumAlgorithmMapper aCStack_548 [24];
  char acStack_530 [8];
  string asStack_528 [24];
  string asStack_510 [24];
  allocator aaStack_4f8 [4];
  char acStack_4f4 [8];
  string asStack_4ec [24];
  string asStack_4d4 [24];
  allocator aaStack_4bc [4];
  char acStack_4b8 [8];
  string asStack_4b0 [24];
  string asStack_498 [24];
  allocator aaStack_480 [4];
  char acStack_47c [8];
  string asStack_474 [24];
  string asStack_45c [24];
  allocator aaStack_444 [4];
  char acStack_440 [8];
  string asStack_438 [24];
  char acStack_420 [8];
  string asStack_418 [24];
  string asStack_400 [24];
  allocator aaStack_3e8 [4];
  char acStack_3e4 [8];
  string asStack_3dc [24];
  string asStack_3c4 [24];
  allocator aaStack_3ac [4];
  char acStack_3a8 [8];
  string asStack_3a0 [24];
  string asStack_388 [24];
  allocator aaStack_370 [4];
  char acStack_36c [8];
  string asStack_364 [24];
  string asStack_34c [24];
  allocator aaStack_334 [4];
  string asStack_330 [8];
  string asStack_328 [24];
  string asStack_310 [24];
  allocator aaStack_2f8 [4];
  char acStack_2f4 [8];
  ServerSideEncryptionMapper aSStack_2ec [24];
  char acStack_2d4 [8];
  StorageClassMapper aSStack_2cc [24];
  char acStack_2b4 [8];
  string asStack_2ac [24];
  string asStack_294 [24];
  allocator aaStack_27c [4];
  char acStack_278 [8];
  string asStack_270 [24];
  string asStack_258 [24];
  allocator aaStack_240 [4];
  char acStack_23c [8];
  string asStack_234 [24];
  string asStack_21c [24];
  allocator aaStack_204 [4];
  char acStack_200 [8];
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  char acStack_1c4 [8];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  allocator aaStack_18c [4];
  char acStack_188 [8];
  string asStack_180 [24];
  string asStack_168 [24];
  allocator aaStack_150 [4];
  char acStack_14c [8];
  string asStack_144 [24];
  string asStack_12c [24];
  allocator aaStack_114 [4];
  char acStack_110 [8];
  RequestPayerMapper aRStack_108 [24];
  char acStack_f0 [8];
  string asStack_e8 [24];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  char acStack_b4 [8];
  ObjectLockModeMapper aOStack_ac [24];
  char acStack_94 [8];
  string asStack_8c [24];
  char acStack_74 [8];
  ObjectLockLegalHoldStatusMapper aOStack_6c [24];
  char acStack_54 [8];
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  string *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_7a8);
  if ((*(char *)(in_r1 + 0xa8) != '\0') && (*(int *)(in_r1 + 0xa4) != 0)) {
    ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
              (aOStack_6d0,*(undefined4 *)(in_r1 + 0xa4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_6d8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_6d0);
  }
  if (*(char *)(in_r1 + 0xe0) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 200));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_6b8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_6b0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_698,"",aaStack_680);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_698);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_680);
  }
  if (*(char *)(in_r1 + 0xfc) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0xe4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_67c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_674);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_65c,"",aaStack_644);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_65c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_644);
  }
  if (*(char *)(in_r1 + 0x118) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x100));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_640,(string *)in_r0);
    std::__cxx11::string::~string(asStack_638);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_620,"",aaStack_608);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_620);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_608);
  }
  if (*(char *)(in_r1 + 0x134) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x11c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_604,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5e4,"",aaStack_5cc);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_5e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5cc);
  }
  if (*(char *)(in_r1 + 0x140) != '\0') {
    std::ostream::operator<<(aoStack_7a0,*(longlong *)(in_r1 + 0x138));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[15],std::__cxx11::string>(acStack_5c8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5c0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5a8,"",aaStack_590);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_5a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_590);
  }
  if (*(char *)(in_r1 + 0x15c) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x144));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_58c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_584);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_56c,"",aaStack_554);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_56c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_554);
  }
  if ((*(char *)(in_r1 + 0x164) != '\0') && (*(int *)(in_r1 + 0x160) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_548,*(undefined4 *)(in_r1 + 0x160));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_550,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_548);
  }
  if (*(char *)(in_r1 + 0x180) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x168));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_530,(string *)in_r0);
    std::__cxx11::string::~string(asStack_528);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_510,"",aaStack_4f8);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_510);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4f8);
  }
  if (*(char *)(in_r1 + 0x19c) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x184));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_4f4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4d4,"",aaStack_4bc);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_4d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4bc);
  }
  if (*(char *)(in_r1 + 0x1b8) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x1a0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_4b8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4b0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_498,"",aaStack_480);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_498);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_480);
  }
  if (*(char *)(in_r1 + 0x1d4) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x1bc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_47c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_474);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_45c,"",aaStack_444);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_45c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_444);
  }
  if (*(char *)(in_r1 + 0x1e8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_438,in_r1 + 0x1d8,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[8],std::__cxx11::string>(acStack_440,(string *)in_r0);
    std::__cxx11::string::~string(asStack_438);
  }
  if (*(char *)(in_r1 + 0x204) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x1ec));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_420,(string *)in_r0);
    std::__cxx11::string::~string(asStack_418);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_400,"",aaStack_3e8);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_400);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3e8);
  }
  if (*(char *)(in_r1 + 0x220) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x208));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_3e4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c4,"",aaStack_3ac);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_3c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3ac);
  }
  if (*(char *)(in_r1 + 0x23c) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x224));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_3a8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_388,"",aaStack_370);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_388);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_370);
  }
  if (*(char *)(in_r1 + 600) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x240));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_36c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_364);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34c,"",aaStack_334);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_34c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_334);
  }
  if (*(char *)(in_r1 + 0x290) != '\0') {
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(in_r1 + 0x278);
    local_7ac = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_7b0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_7ac,
                                   (_Rb_tree_const_iterator *)&local_7b0), iVar1 != 0) {
      local_18 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_7ac);
      poVar2 = std::operator<<(aoStack_7a0,"x-amz-meta-");
      std::operator<<(poVar2,local_18);
      std::__cxx11::stringstream::str();
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string,std::__cxx11::string_const&>(asStack_330,(string *)in_r0);
      std::__cxx11::string::~string(asStack_328);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_310,"",aaStack_2f8);
      std::__cxx11::stringstream::str((string *)asStack_7a8);
      std::__cxx11::string::~string(asStack_310);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2f8);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_7ac);
    }
  }
  if ((*(char *)(in_r1 + 0x298) != '\0') && (*(int *)(in_r1 + 0x294) != 0)) {
    ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_
              (aSStack_2ec,*(undefined4 *)(in_r1 + 0x294));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_2f4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_2ec);
  }
  if ((*(char *)(in_r1 + 0x2a0) != '\0') && (*(int *)(in_r1 + 0x29c) != 0)) {
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_2cc,*(undefined4 *)(in_r1 + 0x29c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_2d4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_2cc);
  }
  if (*(char *)(in_r1 + 700) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x2a4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[32],std::__cxx11::string>(acStack_2b4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2ac);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_294,"",aaStack_27c);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_294);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_27c);
  }
  if (*(char *)(in_r1 + 0x2d8) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x2c0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_278,(string *)in_r0);
    std::__cxx11::string::~string(asStack_270);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_258,"",aaStack_240);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  }
  if (*(char *)(in_r1 + 0x2f4) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x2dc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_23c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_234);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_21c,"",aaStack_204);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_21c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_204);
  }
  if (*(char *)(in_r1 + 0x310) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x2f8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_200,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1f8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e0,"",aaStack_1c8);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
  }
  if (*(char *)(in_r1 + 0x32c) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x314));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[44],std::__cxx11::string>(acStack_1c4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1bc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1a4,"",aaStack_18c);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_1a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  }
  if (*(char *)(in_r1 + 0x348) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x330));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_188,(string *)in_r0);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,"",aaStack_150);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  }
  if (*(char *)(in_r1 + 0x34a) != '\0') {
    poVar2 = (ostream *)std::ostream::operator<<(aoStack_7a0,std::boolalpha);
    std::ostream::operator<<(poVar2,*(bool *)(in_r1 + 0x349));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_14c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_144);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_12c,"",aaStack_114);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_12c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_114);
  }
  if ((*(char *)(in_r1 + 0x350) != '\0') && (*(int *)(in_r1 + 0x34c) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_
              (aRStack_108,*(undefined4 *)(in_r1 + 0x34c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_110,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_108);
  }
  if (*(char *)(in_r1 + 0x36c) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x354));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_f0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,"",aaStack_b8);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  }
  if ((*(char *)(in_r1 + 0x374) != '\0') && (*(int *)(in_r1 + 0x370) != 0)) {
    ObjectLockModeMapper::GetNameForObjectLockMode_abi_cxx11_
              (aOStack_ac,*(undefined4 *)(in_r1 + 0x370));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[23],std::__cxx11::string>(acStack_b4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_ac);
  }
  if (*(char *)(in_r1 + 0x388) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_8c,in_r1 + 0x378,1);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_94,(string *)in_r0);
    std::__cxx11::string::~string(asStack_8c);
  }
  if ((*(char *)(in_r1 + 0x390) != '\0') && (*(int *)(in_r1 + 0x38c) != 0)) {
    ObjectLockLegalHoldStatusMapper::GetNameForObjectLockLegalHoldStatus_abi_cxx11_
              (aOStack_6c,*(undefined4 *)(in_r1 + 0x38c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_74,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_6c);
  }
  if (*(char *)(in_r1 + 0x3ac) != '\0') {
    std::operator<<(aoStack_7a0,(string *)(in_r1 + 0x394));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_54,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"",aaStack_1c);
    std::__cxx11::stringstream::str((string *)asStack_7a8);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_7a8);
  return in_r0;
}
