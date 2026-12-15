// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::CopyObjectRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_、char_const，使用字符串 "x-amz-…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1d34cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::CopyObjectRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar1;
  ostream *poVar2;
  int in_r1;
  undefined4 local_8c0;
  undefined4 local_8bc;
  stringstream asStack_8b8 [8];
  ostream aoStack_8b0 [200];
  char acStack_7e8 [8];
  ObjectCannedACLMapper aOStack_7e0 [24];
  char acStack_7c8 [8];
  string asStack_7c0 [24];
  string asStack_7a8 [24];
  allocator aaStack_790 [4];
  char acStack_78c [8];
  ChecksumAlgorithmMapper aCStack_784 [24];
  char acStack_76c [8];
  string asStack_764 [24];
  string asStack_74c [24];
  allocator aaStack_734 [4];
  char acStack_730 [8];
  string asStack_728 [24];
  string asStack_710 [24];
  allocator aaStack_6f8 [4];
  char acStack_6f4 [8];
  string asStack_6ec [24];
  string asStack_6d4 [24];
  allocator aaStack_6bc [4];
  char acStack_6b8 [8];
  string asStack_6b0 [24];
  string asStack_698 [24];
  allocator aaStack_680 [4];
  char acStack_67c [8];
  string asStack_674 [24];
  string asStack_65c [24];
  string asStack_644 [24];
  allocator aaStack_62c [4];
  char acStack_628 [8];
  string asStack_620 [24];
  string asStack_608 [24];
  allocator aaStack_5f0 [4];
  char acStack_5ec [8];
  string asStack_5e4 [24];
  char acStack_5cc [8];
  string asStack_5c4 [24];
  string asStack_5ac [24];
  allocator aaStack_594 [4];
  char acStack_590 [8];
  string asStack_588 [24];
  char acStack_570 [8];
  string asStack_568 [24];
  char acStack_550 [8];
  string asStack_548 [24];
  string asStack_530 [24];
  allocator aaStack_518 [4];
  char acStack_514 [8];
  string asStack_50c [24];
  string asStack_4f4 [24];
  allocator aaStack_4dc [4];
  char acStack_4d8 [8];
  string asStack_4d0 [24];
  string asStack_4b8 [24];
  allocator aaStack_4a0 [4];
  char acStack_49c [8];
  string asStack_494 [24];
  string asStack_47c [24];
  allocator aaStack_464 [4];
  string asStack_460 [8];
  string asStack_458 [24];
  string asStack_440 [24];
  allocator aaStack_428 [4];
  char acStack_424 [8];
  MetadataDirectiveMapper aMStack_41c [24];
  char acStack_404 [8];
  TaggingDirectiveMapper aTStack_3fc [24];
  char acStack_3e4 [8];
  ServerSideEncryptionMapper aSStack_3dc [24];
  char acStack_3c4 [8];
  StorageClassMapper aSStack_3bc [24];
  char acStack_3a4 [8];
  string asStack_39c [24];
  string asStack_384 [24];
  allocator aaStack_36c [4];
  char acStack_368 [8];
  string asStack_360 [24];
  string asStack_348 [24];
  allocator aaStack_330 [4];
  char acStack_32c [8];
  string asStack_324 [24];
  string asStack_30c [24];
  allocator aaStack_2f4 [4];
  char acStack_2f0 [8];
  string asStack_2e8 [24];
  string asStack_2d0 [24];
  allocator aaStack_2b8 [4];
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
  RequestPayerMapper aRStack_144 [24];
  char acStack_12c [8];
  string asStack_124 [24];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  char acStack_f0 [8];
  ObjectLockModeMapper aOStack_e8 [24];
  char acStack_d0 [8];
  string asStack_c8 [24];
  char acStack_b0 [8];
  ObjectLockLegalHoldStatusMapper aOStack_a8 [24];
  char acStack_90 [8];
  string asStack_88 [24];
  string asStack_70 [24];
  allocator aaStack_58 [4];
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
  std::__cxx11::stringstream::stringstream(asStack_8b8);
  if ((*(char *)(in_r1 + 0x88) != '\0') && (*(int *)(in_r1 + 0x84) != 0)) {
    ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
              (aOStack_7e0,*(undefined4 *)(in_r1 + 0x84));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_7e8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_7e0);
  }
  if (*(char *)(in_r1 + 0xc0) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0xa8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_7c8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_7c0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7a8,"",aaStack_790);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_7a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_790);
  }
  if ((*(char *)(in_r1 + 200) != '\0') && (*(int *)(in_r1 + 0xc4) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_784,*(undefined4 *)(in_r1 + 0xc4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_78c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_784);
  }
  if (*(char *)(in_r1 + 0xe4) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0xcc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_76c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_764);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74c,"",aaStack_734);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_74c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_734);
  }
  if (*(char *)(in_r1 + 0x100) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0xe8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_730,(string *)in_r0);
    std::__cxx11::string::~string(asStack_728);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_710,"",aaStack_6f8);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_710);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6f8);
  }
  if (*(char *)(in_r1 + 0x11c) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x104));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_6f4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_6ec);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6d4,"",aaStack_6bc);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_6d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6bc);
  }
  if (*(char *)(in_r1 + 0x138) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x120));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[13],std::__cxx11::string>(acStack_6b8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_6b0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_698,"",aaStack_680);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_698);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_680);
  }
  if (*(char *)(in_r1 + 0x154) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x13c));
    std::__cxx11::stringstream::str();
    Aws::Http::URI::URLEncodePath(asStack_674);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_67c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_674);
    std::__cxx11::string::~string(asStack_65c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_644,"",aaStack_62c);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_644);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_62c);
  }
  if (*(char *)(in_r1 + 0x170) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x158));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[27],std::__cxx11::string>(acStack_628,(string *)in_r0);
    std::__cxx11::string::~string(asStack_620);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_608,"",aaStack_5f0);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_608);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5f0);
  }
  if (*(char *)(in_r1 + 0x188) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_5e4,in_r1 + 0x178,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_5ec,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5e4);
  }
  if (*(char *)(in_r1 + 0x1a4) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x18c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[32],std::__cxx11::string>(acStack_5cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5c4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5ac,"",aaStack_594);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_5ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_594);
  }
  if (*(char *)(in_r1 + 0x1b8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_588,in_r1 + 0x1a8,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[38],std::__cxx11::string>(acStack_590,(string *)in_r0);
    std::__cxx11::string::~string(asStack_588);
  }
  if (*(char *)(in_r1 + 0x1d0) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_568,in_r1 + 0x1c0,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[8],std::__cxx11::string>(acStack_570,(string *)in_r0);
    std::__cxx11::string::~string(asStack_568);
  }
  if (*(char *)(in_r1 + 0x1ec) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x1d4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_550,(string *)in_r0);
    std::__cxx11::string::~string(asStack_548);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_530,"",aaStack_518);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_530);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_518);
  }
  if (*(char *)(in_r1 + 0x208) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x1f0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_514,(string *)in_r0);
    std::__cxx11::string::~string(asStack_50c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4f4,"",aaStack_4dc);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_4f4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4dc);
  }
  if (*(char *)(in_r1 + 0x224) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x20c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_4d8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4b8,"",aaStack_4a0);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_4b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4a0);
  }
  if (*(char *)(in_r1 + 0x240) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x228));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_49c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_494);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_47c,"",aaStack_464);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_47c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_464);
  }
  if (*(char *)(in_r1 + 0x278) != '\0') {
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(in_r1 + 0x260);
    local_8bc = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_8c0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_8bc,
                                   (_Rb_tree_const_iterator *)&local_8c0), iVar1 != 0) {
      local_18 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_8bc);
      poVar2 = std::operator<<(aoStack_8b0,"x-amz-meta-");
      std::operator<<(poVar2,local_18);
      std::__cxx11::stringstream::str();
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string,std::__cxx11::string_const&>(asStack_460,(string *)in_r0);
      std::__cxx11::string::~string(asStack_458);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_440,"",aaStack_428);
      std::__cxx11::stringstream::str((string *)asStack_8b8);
      std::__cxx11::string::~string(asStack_440);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_428);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_8bc);
    }
  }
  if ((*(char *)(in_r1 + 0x280) != '\0') && (*(int *)(in_r1 + 0x27c) != 0)) {
    MetadataDirectiveMapper::GetNameForMetadataDirective_abi_cxx11_
              (aMStack_41c,*(undefined4 *)(in_r1 + 0x27c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_424,(string *)in_r0);
    std::__cxx11::string::~string((string *)aMStack_41c);
  }
  if ((*(char *)(in_r1 + 0x288) != '\0') && (*(int *)(in_r1 + 0x284) != 0)) {
    TaggingDirectiveMapper::GetNameForTaggingDirective_abi_cxx11_
              (aTStack_3fc,*(undefined4 *)(in_r1 + 0x284));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[24],std::__cxx11::string>(acStack_404,(string *)in_r0);
    std::__cxx11::string::~string((string *)aTStack_3fc);
  }
  if ((*(char *)(in_r1 + 0x290) != '\0') && (*(int *)(in_r1 + 0x28c) != 0)) {
    ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_
              (aSStack_3dc,*(undefined4 *)(in_r1 + 0x28c));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_3e4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_3dc);
  }
  if ((*(char *)(in_r1 + 0x298) != '\0') && (*(int *)(in_r1 + 0x294) != 0)) {
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_3bc,*(undefined4 *)(in_r1 + 0x294));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_3c4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_3bc);
  }
  if (*(char *)(in_r1 + 0x2b4) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x29c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[32],std::__cxx11::string>(acStack_3a4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_39c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_384,"",aaStack_36c);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_384);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_36c);
  }
  if (*(char *)(in_r1 + 0x2d0) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x2b8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_368,(string *)in_r0);
    std::__cxx11::string::~string(asStack_360);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_348,"",aaStack_330);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_348);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
  }
  if (*(char *)(in_r1 + 0x2ec) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x2d4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_32c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_324);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30c,"",aaStack_2f4);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_30c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2f4);
  }
  if (*(char *)(in_r1 + 0x308) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x2f0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_2f0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2e8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2d0,"",aaStack_2b8);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_2d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2b8);
  }
  if (*(char *)(in_r1 + 0x324) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x30c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[44],std::__cxx11::string>(acStack_2b4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2ac);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_294,"",aaStack_27c);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_294);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_27c);
  }
  if (*(char *)(in_r1 + 0x340) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x328));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_278,(string *)in_r0);
    std::__cxx11::string::~string(asStack_270);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_258,"",aaStack_240);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  }
  if (*(char *)(in_r1 + 0x342) != '\0') {
    poVar2 = (ostream *)std::ostream::operator<<(aoStack_8b0,std::boolalpha);
    std::ostream::operator<<(poVar2,*(bool *)(in_r1 + 0x341));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_23c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_234);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_21c,"",aaStack_204);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_21c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_204);
  }
  if (*(char *)(in_r1 + 0x35c) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x344));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[60],std::__cxx11::string>(acStack_200,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1f8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e0,"",aaStack_1c8);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
  }
  if (*(char *)(in_r1 + 0x378) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x360));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[54],std::__cxx11::string>(acStack_1c4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1bc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1a4,"",aaStack_18c);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_1a4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  }
  if (*(char *)(in_r1 + 0x394) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x37c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[58],std::__cxx11::string>(acStack_188,(string *)in_r0);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,"",aaStack_150);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  }
  if ((*(char *)(in_r1 + 0x39c) != '\0') && (*(int *)(in_r1 + 0x398) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_
              (aRStack_144,*(undefined4 *)(in_r1 + 0x398));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_14c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_144);
  }
  if (*(char *)(in_r1 + 0x3b8) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x3a0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_12c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_10c,"",aaStack_f4);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_10c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
  }
  if ((*(char *)(in_r1 + 0x3c0) != '\0') && (*(int *)(in_r1 + 0x3bc) != 0)) {
    ObjectLockModeMapper::GetNameForObjectLockMode_abi_cxx11_
              (aOStack_e8,*(undefined4 *)(in_r1 + 0x3bc));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[23],std::__cxx11::string>(acStack_f0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_e8);
  }
  if (*(char *)(in_r1 + 0x3d8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_c8,in_r1 + 0x3c8,1);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_d0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_c8);
  }
  if ((*(char *)(in_r1 + 0x3e0) != '\0') && (*(int *)(in_r1 + 0x3dc) != 0)) {
    ObjectLockLegalHoldStatusMapper::GetNameForObjectLockLegalHoldStatus_abi_cxx11_
              (aOStack_a8,*(undefined4 *)(in_r1 + 0x3dc));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_b0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_a8);
  }
  if (*(char *)(in_r1 + 0x3fc) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x3e4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_90,(string *)in_r0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"",aaStack_58);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  if (*(char *)(in_r1 + 0x418) != '\0') {
    std::operator<<(aoStack_8b0,(string *)(in_r1 + 0x400));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[35],std::__cxx11::string>(acStack_54,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"",aaStack_1c);
    std::__cxx11::stringstream::str((string *)asStack_8b8);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_8b8);
  return in_r0;
}
