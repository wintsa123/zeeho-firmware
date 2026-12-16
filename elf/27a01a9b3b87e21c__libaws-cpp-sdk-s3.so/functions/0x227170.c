// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，使用字符串 "x-amz-meta-"，根据条件分支处理，…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x227170
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *poVar1;
  int iVar2;
  int in_r1;
  undefined4 local_8dc;
  undefined4 local_8d8;
  stringstream asStack_8d4 [8];
  ostream aoStack_8cc [200];
  char acStack_804 [8];
  string asStack_7fc [24];
  string asStack_7e4 [24];
  allocator aaStack_7cc [4];
  char acStack_7c8 [8];
  string asStack_7c0 [24];
  string asStack_7a8 [24];
  allocator aaStack_790 [4];
  char acStack_78c [8];
  string asStack_784 [24];
  string asStack_76c [24];
  allocator aaStack_754 [4];
  char acStack_750 [8];
  string asStack_748 [24];
  string asStack_730 [24];
  allocator aaStack_718 [4];
  char acStack_714 [8];
  string asStack_70c [24];
  string asStack_6f4 [24];
  allocator aaStack_6dc [4];
  char acStack_6d8 [8];
  string asStack_6d0 [24];
  string asStack_6b8 [24];
  allocator aaStack_6a0 [4];
  char acStack_69c [8];
  string asStack_694 [24];
  string asStack_67c [24];
  allocator aaStack_664 [4];
  char acStack_660 [8];
  string asStack_658 [24];
  string asStack_640 [24];
  allocator aaStack_628 [4];
  char acStack_624 [8];
  string asStack_61c [24];
  string asStack_604 [24];
  allocator aaStack_5ec [4];
  char acStack_5e8 [8];
  string asStack_5e0 [24];
  string asStack_5c8 [24];
  allocator aaStack_5b0 [4];
  char acStack_5ac [8];
  string asStack_5a4 [24];
  string asStack_58c [24];
  allocator aaStack_574 [4];
  char acStack_570 [8];
  string asStack_568 [24];
  string asStack_550 [24];
  allocator aaStack_538 [4];
  char acStack_534 [8];
  string asStack_52c [24];
  string asStack_514 [24];
  allocator aaStack_4fc [4];
  char acStack_4f8 [8];
  string asStack_4f0 [24];
  string asStack_4d8 [24];
  allocator aaStack_4c0 [4];
  char acStack_4bc [8];
  string asStack_4b4 [24];
  string asStack_49c [24];
  allocator aaStack_484 [4];
  char acStack_480 [8];
  string asStack_478 [24];
  string asStack_460 [24];
  allocator aaStack_448 [4];
  char acStack_444 [8];
  string asStack_43c [24];
  string asStack_424 [24];
  allocator aaStack_40c [4];
  char acStack_408 [8];
  string asStack_400 [24];
  string asStack_3e8 [24];
  allocator aaStack_3d0 [4];
  char acStack_3cc [8];
  string asStack_3c4 [24];
  char acStack_3ac [8];
  string asStack_3a4 [24];
  string asStack_38c [24];
  allocator aaStack_374 [4];
  char acStack_370 [8];
  string asStack_368 [24];
  char acStack_350 [8];
  string asStack_348 [24];
  string asStack_330 [24];
  allocator aaStack_318 [4];
  string asStack_314 [8];
  string asStack_30c [24];
  string asStack_2f4 [24];
  allocator aaStack_2dc [4];
  char acStack_2d8 [8];
  ObjectLockModeMapper aOStack_2d0 [24];
  char acStack_2b8 [8];
  ObjectLockLegalHoldStatusMapper aOStack_2b0 [24];
  char acStack_298 [8];
  string asStack_290 [24];
  char acStack_278 [8];
  string asStack_270 [24];
  string asStack_258 [24];
  allocator aaStack_240 [4];
  char acStack_23c [8];
  ReplicationStatusMapper aRStack_234 [24];
  char acStack_21c [8];
  RequestChargedMapper aRStack_214 [24];
  char acStack_1fc [8];
  string asStack_1f4 [24];
  string asStack_1dc [24];
  allocator aaStack_1c4 [4];
  char acStack_1c0 [8];
  ServerSideEncryptionMapper aSStack_1b8 [24];
  char acStack_1a0 [8];
  string asStack_198 [24];
  string asStack_180 [24];
  allocator aaStack_168 [4];
  char acStack_164 [8];
  string asStack_15c [24];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  char acStack_128 [8];
  string asStack_120 [24];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  char acStack_ec [8];
  StorageClassMapper aSStack_e4 [24];
  char acStack_cc [8];
  string asStack_c4 [24];
  string asStack_ac [24];
  allocator aaStack_94 [4];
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
  std::__cxx11::stringstream::stringstream(asStack_8d4);
  if (*(char *)(in_r1 + 0xbc) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0xa4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_804,(string *)in_r0);
    std::__cxx11::string::~string(asStack_7fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7e4,"",aaStack_7cc);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_7e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7cc);
  }
  if (*(char *)(in_r1 + 0xd8) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0xc0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_7c8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_7c0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7a8,"",aaStack_790);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_7a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_790);
  }
  if (*(char *)(in_r1 + 0xe0) != '\0') {
    std::ostream::operator<<(aoStack_8cc,*(int *)(in_r1 + 0xdc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_78c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_784);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_76c,"",aaStack_754);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_76c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_754);
  }
  if (*(char *)(in_r1 + 0xfc) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0xe4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_750,(string *)in_r0);
    std::__cxx11::string::~string(asStack_748);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_730,"",aaStack_718);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_730);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_718);
  }
  if (*(char *)(in_r1 + 0x118) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x100));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[24],std::__cxx11::string>(acStack_714,(string *)in_r0);
    std::__cxx11::string::~string(asStack_70c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6f4,"",aaStack_6dc);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_6f4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6dc);
  }
  if (*(char *)(in_r1 + 0x134) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x11c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_6d8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_6d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6b8,"",aaStack_6a0);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_6b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6a0);
  }
  if (*(char *)(in_r1 + 0x150) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x138));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_69c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_694);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_67c,"",aaStack_664);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_67c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_664);
  }
  if (*(char *)(in_r1 + 0x16c) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x154));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_660,(string *)in_r0);
    std::__cxx11::string::~string(asStack_658);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_640,"",aaStack_628);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_640);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_628);
  }
  if (*(char *)(in_r1 + 0x188) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x170));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_624,(string *)in_r0);
    std::__cxx11::string::~string(asStack_61c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_604,"",aaStack_5ec);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_604);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5ec);
  }
  if (*(char *)(in_r1 + 0x1a4) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x18c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_5e8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5e0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c8,"",aaStack_5b0);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_5c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5b0);
  }
  if (*(char *)(in_r1 + 0x1b0) != '\0') {
    std::ostream::operator<<(aoStack_8cc,*(longlong *)(in_r1 + 0x1a8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[15],std::__cxx11::string>(acStack_5ac,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5a4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58c,"",aaStack_574);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_58c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_574);
  }
  if (*(char *)(in_r1 + 0x1cc) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x1b4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_570,(string *)in_r0);
    std::__cxx11::string::~string(asStack_568);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_550,"",aaStack_538);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_550);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_538);
  }
  if (*(char *)(in_r1 + 0x1e8) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x1d0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[38],std::__cxx11::string>(acStack_534,(string *)in_r0);
    std::__cxx11::string::~string(asStack_52c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_514,"",aaStack_4fc);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_514);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4fc);
  }
  if (*(char *)(in_r1 + 0x204) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x1ec));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[39],std::__cxx11::string>(acStack_4f8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4f0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4d8,"",aaStack_4c0);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_4d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c0);
  }
  if (*(char *)(in_r1 + 0x220) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x208));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_4bc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_49c,"",aaStack_484);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_49c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_484);
  }
  if (*(char *)(in_r1 + 0x23c) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x224));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[39],std::__cxx11::string>(acStack_480,(string *)in_r0);
    std::__cxx11::string::~string(asStack_478);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_460,"",aaStack_448);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_460);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_448);
  }
  if (*(char *)(in_r1 + 0x23e) != '\0') {
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_8cc,std::boolalpha);
    std::ostream::operator<<(poVar1,*(bool *)(in_r1 + 0x23d));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_444,(string *)in_r0);
    std::__cxx11::string::~string(asStack_43c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_424,"",aaStack_40c);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_424);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40c);
  }
  if (*(char *)(in_r1 + 600) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x240));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_408,(string *)in_r0);
    std::__cxx11::string::~string(asStack_400);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3e8,"",aaStack_3d0);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_3e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3d0);
  }
  if (*(char *)(in_r1 + 0x270) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_3c4,in_r1 + 0x260,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_3cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c4);
  }
  if (*(char *)(in_r1 + 0x28c) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x274));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_3ac,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3a4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_38c,"",aaStack_374);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_38c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_374);
  }
  if (*(char *)(in_r1 + 0x2a0) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_368,in_r1 + 0x290,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_370,(string *)in_r0);
    std::__cxx11::string::~string(asStack_368);
  }
  if (*(char *)(in_r1 + 0x2a8) != '\0') {
    std::ostream::operator<<(aoStack_8cc,*(int *)(in_r1 + 0x2a4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[36],std::__cxx11::string>(acStack_350,(string *)in_r0);
    std::__cxx11::string::~string(asStack_348);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_330,"",aaStack_318);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_330);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
  }
  if (*(char *)(in_r1 + 0x2c4) != '\0') {
    local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(in_r1 + 0x2ac);
    local_8d8 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_14);
    local_8dc = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_8d8,
                                   (_Rb_tree_const_iterator *)&local_8dc), iVar2 != 0) {
      local_18 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_8d8);
      poVar1 = std::operator<<(aoStack_8cc,"x-amz-meta-");
      std::operator<<(poVar1,local_18);
      std::__cxx11::stringstream::str();
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string,std::__cxx11::string_const&>(asStack_314,(string *)in_r0);
      std::__cxx11::string::~string(asStack_30c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2f4,"",aaStack_2dc);
      std::__cxx11::stringstream::str((string *)asStack_8d4);
      std::__cxx11::string::~string(asStack_2f4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2dc);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_8d8);
    }
  }
  if ((*(char *)(in_r1 + 0x2cc) != '\0') && (*(int *)(in_r1 + 0x2c8) != 0)) {
    ObjectLockModeMapper::GetNameForObjectLockMode_abi_cxx11_
              (aOStack_2d0,*(undefined4 *)(in_r1 + 0x2c8));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[40],std::__cxx11::string>(acStack_2d8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_2d0);
  }
  if ((*(char *)(in_r1 + 0x2d4) != '\0') && (*(int *)(in_r1 + 0x2d0) != 0)) {
    ObjectLockLegalHoldStatusMapper::GetNameForObjectLockLegalHoldStatus_abi_cxx11_
              (aOStack_2b0,*(undefined4 *)(in_r1 + 0x2d0));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_2b8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_2b0);
  }
  if (*(char *)(in_r1 + 0x2e8) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_290,in_r1 + 0x2d8,1);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[53],std::__cxx11::string>(acStack_298,(string *)in_r0);
    std::__cxx11::string::~string(asStack_290);
  }
  if (*(char *)(in_r1 + 0x2f0) != '\0') {
    std::ostream::operator<<(aoStack_8cc,*(int *)(in_r1 + 0x2ec));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[38],std::__cxx11::string>(acStack_278,(string *)in_r0);
    std::__cxx11::string::~string(asStack_270);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_258,"",aaStack_240);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  }
  if ((*(char *)(in_r1 + 0x2f8) != '\0') && (*(int *)(in_r1 + 0x2f4) != 0)) {
    ReplicationStatusMapper::GetNameForReplicationStatus_abi_cxx11_
              (aRStack_234,*(undefined4 *)(in_r1 + 0x2f4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_23c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_234);
  }
  if ((*(char *)(in_r1 + 0x300) != '\0') && (*(int *)(in_r1 + 0x2fc) != 0)) {
    RequestChargedMapper::GetNameForRequestCharged_abi_cxx11_
              (aRStack_214,*(undefined4 *)(in_r1 + 0x2fc));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[39],std::__cxx11::string>(acStack_21c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_214);
  }
  if (*(char *)(in_r1 + 0x31c) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x304));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[31],std::__cxx11::string>(acStack_1fc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1f4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1dc,"",aaStack_1c4);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_1dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c4);
  }
  if ((*(char *)(in_r1 + 0x324) != '\0') && (*(int *)(in_r1 + 800) != 0)) {
    ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_
              (aSStack_1b8,*(undefined4 *)(in_r1 + 800));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_1c0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_1b8);
  }
  if (*(char *)(in_r1 + 0x340) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x328));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[65],std::__cxx11::string>(acStack_1a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_198);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_180,"",aaStack_168);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
  }
  if (*(char *)(in_r1 + 0x35c) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x344));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[61],std::__cxx11::string>(acStack_164,(string *)in_r0);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_144,"",aaStack_12c);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_144);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
  }
  if (*(char *)(in_r1 + 0x378) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x360));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[63],std::__cxx11::string>(acStack_128,(string *)in_r0);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,"",aaStack_f0);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  }
  if ((*(char *)(in_r1 + 0x380) != '\0') && (*(int *)(in_r1 + 0x37c) != 0)) {
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_(aSStack_e4,*(undefined4 *)(in_r1 + 0x37c))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_ec,(string *)in_r0);
    std::__cxx11::string::~string((string *)aSStack_e4);
  }
  if (*(char *)(in_r1 + 0x388) != '\0') {
    std::ostream::operator<<(aoStack_8cc,*(int *)(in_r1 + 900));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[37],std::__cxx11::string>(acStack_cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_c4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"",aaStack_94);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  }
  if (*(char *)(in_r1 + 0x3a4) != '\0') {
    std::operator<<(aoStack_8cc,(string *)(in_r1 + 0x38c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_90,(string *)in_r0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"",aaStack_58);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  if (*(char *)(in_r1 + 0x3a6) != '\0') {
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_8cc,std::boolalpha);
    std::ostream::operator<<(poVar1,*(bool *)(in_r1 + 0x3a5));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[65],std::__cxx11::string>(acStack_54,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"",aaStack_1c);
    std::__cxx11::stringstream::str((string *)asStack_8d4);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_8d4);
  return in_r0;
}
