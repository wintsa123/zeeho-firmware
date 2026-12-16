// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::CreateMultipartUploadRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_、char_const，使用…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1d71f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::CreateMultipartUploadRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar1;
  ostream *poVar2;
  int in_r1;
  undefined4 local_684;
  undefined4 local_680;
  stringstream asStack_67c [8];
  ostream aoStack_674 [200];
  char acStack_5ac [8];
  ObjectCannedACLMapper aOStack_5a4 [24];
  char acStack_58c [8];
  string asStack_584 [24];
  string asStack_56c [24];
  allocator aaStack_554 [4];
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
  char acStack_460 [8];
  string asStack_458 [24];
  char acStack_440 [8];
  string asStack_438 [24];
  string asStack_420 [24];
  allocator aaStack_408 [4];
  char acStack_404 [8];
  string asStack_3fc [24];
  string asStack_3e4 [24];
  allocator aaStack_3cc [4];
  char acStack_3c8 [8];
  string asStack_3c0 [24];
  string asStack_3a8 [24];
  allocator aaStack_390 [4];
  char acStack_38c [8];
  string asStack_384 [24];
  string asStack_36c [24];
  allocator aaStack_354 [4];
  string asStack_350 [8];
  string asStack_348 [24];
  string asStack_330 [24];
  allocator aaStack_318 [4];
  char acStack_314 [8];
  ServerSideEncryptionMapper aSStack_30c [24];
  char acStack_2f4 [8];
  StorageClassMapper aSStack_2ec [24];
  char acStack_2d4 [8];
  string asStack_2cc [24];
  string asStack_2b4 [24];
  allocator aaStack_29c [4];
  char acStack_298 [8];
  string asStack_290 [24];
  string asStack_278 [24];
  allocator aaStack_260 [4];
  char acStack_25c [8];
  string asStack_254 [24];
  string asStack_23c [24];
  allocator aaStack_224 [4];
  char acStack_220 [8];
  string asStack_218 [24];
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  char acStack_1e4 [8];
  string asStack_1dc [24];
  string asStack_1c4 [24];
  allocator aaStack_1ac [4];
  char acStack_1a8 [8];
  string asStack_1a0 [24];
  string asStack_188 [24];
  allocator aaStack_170 [4];
  char acStack_16c [8];
  string asStack_164 [24];
  string asStack_14c [24];
  allocator aaStack_134 [4];
  char acStack_130 [8];
  RequestPayerMapper aRStack_128 [24];
  char acStack_110 [8];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  char acStack_d4 [8];
  ObjectLockModeMapper aOStack_cc [24];
  char acStack_b4 [8];
  string asStack_ac [24];
  char acStack_94 [8];
  ObjectLockLegalHoldStatusMapper aOStack_8c [24];
  char acStack_74 [8];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  char acStack_38 [8];
  ChecksumAlgorithmMapper aCStack_30 [24];
  string *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_67c);
  if ((*(char *)(in_r1 + 0x88) != '\0') && (*(int *)(in_r1 + 0x84) != 0)) {
    ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
              (aOStack_5a4,*(undefined4 *)(in_r1 + 0x84));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_5ac,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_5a4);
  }
  if (*(char *)(in_r1 + 0xc0) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0xa8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_58c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_584);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_56c,"",aaStack_554);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_56c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_554);
  }
  if (*(char *)(in_r1 + 0xdc) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0xc4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_550,(string *)in_r0);
    std::__cxx11::string::~string(asStack_548);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_530,"",aaStack_518);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_530);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_518);
  }
  if (*(char *)(in_r1 + 0xf8) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0xe0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_514,(string *)in_r0);
    std::__cxx11::string::~string(asStack_50c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4f4,"",aaStack_4dc);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_4f4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4dc);
  }
  if (*(char *)(in_r1 + 0x114) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0xfc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_4d8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4b8,"",aaStack_4a0);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_4b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4a0);
  }
  if (*(char *)(in_r1 + 0x130) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x118));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[13],std::__cxx11::string>(acStack_49c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_494);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_47c,"",aaStack_464);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_47c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_464);
  }
  if (*(char *)(in_r1 + 0x148) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_458,in_r1 + 0x138,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[8],std::__cxx11::string>(acStack_460,(string *)in_r0);
    std::__cxx11::string::~string(asStack_458);
  }
  if (*(char *)(in_r1 + 0x164) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x14c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_440,(string *)in_r0);
    std::__cxx11::string::~string(asStack_438);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_420,"",aaStack_408);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_420);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_408);
  }
  if (*(char *)(in_r1 + 0x180) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x168));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_404,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3e4,"",aaStack_3cc);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_3e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3cc);
  }
  if (*(char *)(in_r1 + 0x19c) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x184));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_3c8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3a8,"",aaStack_390);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_3a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_390);
  }
  if (*(char *)(in_r1 + 0x1b8) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x1a0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_38c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_384);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_36c,"",aaStack_354);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_36c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_354);
  }
  if (*(char *)(in_r1 + 0x1f0) != '\0') {
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(in_r1 + 0x1d8);
    local_680 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_684 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_680,
                                   (_Rb_tree_const_iterator *)&local_684), iVar1 != 0) {
      local_18 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_680);
      poVar2 = std::operator<<(aoStack_674,"x-amz-meta-");
      std::operator<<(poVar2,local_18);
      std::__cxx11::stringstream::str();
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string,std::__cxx11::string_const&>(asStack_350,(string *)in_r0);
      std::__cxx11::string::~string(asStack_348);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_330,"",aaStack_318);
      std::__cxx11::stringstream::str((string *)asStack_67c);
      std::__cxx11::string::~string(asStack_330);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_680);
    }
  }
  if ((*(char *)(in_r1 + 0x1f8) != '\0') && (*(int *)(in_r1 + 500) != 0)) {
    ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_
              (aSStack_30c,*(undefined4 *)(in_r1 + 500));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_314,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_30c);
  }
  if ((*(char *)(in_r1 + 0x200) != '\0') && (*(int *)(in_r1 + 0x1fc) != 0)) {
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_2ec,*(undefined4 *)(in_r1 + 0x1fc));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_2f4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_2ec);
  }
  if (*(char *)(in_r1 + 0x21c) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x204));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[32],std::__cxx11::string>(acStack_2d4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_2cc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2b4,"",aaStack_29c);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_2b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_29c);
  }
  if (*(char *)(in_r1 + 0x238) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x220));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_298,(string *)in_r0);
    std::__cxx11::string::~string(asStack_290);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_278,"",aaStack_260);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_278);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
  }
  if (*(char *)(in_r1 + 0x254) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x23c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_25c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_254);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_23c,"",aaStack_224);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_23c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_224);
  }
  if (*(char *)(in_r1 + 0x270) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 600));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_220,(string *)in_r0);
    std::__cxx11::string::~string(asStack_218);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_200,"",aaStack_1e8);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_200);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
  }
  if (*(char *)(in_r1 + 0x28c) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x274));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[44],std::__cxx11::string>(acStack_1e4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1dc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1c4,"",aaStack_1ac);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1ac);
  }
  if (*(char *)(in_r1 + 0x2a8) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x290));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_1a8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_188,"",aaStack_170);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
  }
  if (*(char *)(in_r1 + 0x2aa) != '\0') {
    poVar2 = (ostream *)std::ostream::operator<<(aoStack_674,std::boolalpha);
    std::ostream::operator<<(poVar2,*(bool *)(in_r1 + 0x2a9));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_16c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_164);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_14c,"",aaStack_134);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_14c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_134);
  }
  if ((*(char *)(in_r1 + 0x2b0) != '\0') && (*(int *)(in_r1 + 0x2ac) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_
              (aRStack_128,*(undefined4 *)(in_r1 + 0x2ac));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_130,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_128);
  }
  if (*(char *)(in_r1 + 0x2cc) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x2b4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_110,(string *)in_r0);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"",aaStack_d8);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  }
  if ((*(char *)(in_r1 + 0x2d4) != '\0') && (*(int *)(in_r1 + 0x2d0) != 0)) {
    ObjectLockModeMapper::GetNameForObjectLockMode_abi_cxx11_
              (aOStack_cc,*(undefined4 *)(in_r1 + 0x2d0));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[23],std::__cxx11::string>(acStack_d4,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_cc);
  }
  if (*(char *)(in_r1 + 0x2e8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_ac,in_r1 + 0x2d8,1);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_b4,(string *)in_r0);
    std::__cxx11::string::~string(asStack_ac);
  }
  if ((*(char *)(in_r1 + 0x2f0) != '\0') && (*(int *)(in_r1 + 0x2ec) != 0)) {
    ObjectLockLegalHoldStatusMapper::GetNameForObjectLockLegalHoldStatus_abi_cxx11_
              (aOStack_8c,*(undefined4 *)(in_r1 + 0x2ec));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_94,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_8c);
  }
  if (*(char *)(in_r1 + 0x30c) != '\0') {
    std::operator<<(aoStack_674,(string *)(in_r1 + 0x2f4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_74,(string *)in_r0);
    std::__cxx11::string::~string(asStack_6c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,"",aaStack_3c);
    std::__cxx11::stringstream::str((string *)asStack_67c);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  if ((*(char *)(in_r1 + 0x314) != '\0') && (*(int *)(in_r1 + 0x310) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_30,*(undefined4 *)(in_r1 + 0x310));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_38,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_30);
  }
  std::__cxx11::stringstream::~stringstream(asStack_67c);
  return in_r0;
}
