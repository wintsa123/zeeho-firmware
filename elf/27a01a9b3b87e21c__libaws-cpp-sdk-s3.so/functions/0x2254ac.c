// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::UploadPartRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x2254ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::UploadPartRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_370 [8];
  ostream aoStack_368 [200];
  char acStack_2a0 [8];
  string asStack_298 [24];
  string asStack_280 [24];
  allocator aaStack_268 [4];
  char acStack_264 [8];
  string asStack_25c [24];
  string asStack_244 [24];
  allocator aaStack_22c [4];
  char acStack_228 [8];
  ChecksumAlgorithmMapper aCStack_220 [24];
  char acStack_208 [8];
  string asStack_200 [24];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  char acStack_1cc [8];
  string asStack_1c4 [24];
  string asStack_1ac [24];
  allocator aaStack_194 [4];
  char acStack_190 [8];
  string asStack_188 [24];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  char acStack_154 [8];
  string asStack_14c [24];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  char acStack_118 [8];
  string asStack_110 [24];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  char acStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  char acStack_a0 [8];
  string asStack_98 [24];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  char acStack_64 [8];
  RequestPayerMapper aRStack_5c [24];
  char acStack_44 [8];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_370);
  if (*(char *)(in_r1 + 200) != '\0') {
    std::ostream::operator<<(aoStack_368,*(longlong *)(in_r1 + 0xc0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[15],std::__cxx11::string>(acStack_2a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_298);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_280,"",aaStack_268);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_280);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_268);
  }
  if (*(char *)(in_r1 + 0xe4) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0xcc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_264,(string *)in_r0);
    std::__cxx11::string::~string(asStack_25c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_244,"",aaStack_22c);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_244);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_22c);
  }
  if ((*(char *)(in_r1 + 0xec) != '\0') && (*(int *)(in_r1 + 0xe8) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_220,*(undefined4 *)(in_r1 + 0xe8));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_228,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_220);
  }
  if (*(char *)(in_r1 + 0x108) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0xf0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_208,(string *)in_r0);
    std::__cxx11::string::~string(asStack_200);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1e8,"",aaStack_1d0);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_1e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
  }
  if (*(char *)(in_r1 + 0x124) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x10c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_1cc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1ac,"",aaStack_194);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_1ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_194);
  }
  if (*(char *)(in_r1 + 0x140) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x128));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_190,(string *)in_r0);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  }
  if (*(char *)(in_r1 + 0x15c) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x144));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_154,(string *)in_r0);
    std::__cxx11::string::~string(asStack_14c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"",aaStack_11c);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  if (*(char *)(in_r1 + 0x1b8) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x1a0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_118,(string *)in_r0);
    std::__cxx11::string::~string(asStack_110);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"",aaStack_e0);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  }
  if (*(char *)(in_r1 + 0x1d4) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x1bc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_dc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (*(char *)(in_r1 + 0x1f0) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x1d8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"",aaStack_68);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  }
  if ((*(char *)(in_r1 + 0x1f8) != '\0') && (*(int *)(in_r1 + 500) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_5c,*(undefined4 *)(in_r1 + 500));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_5c);
  }
  if (*(char *)(in_r1 + 0x214) != '\0') {
    std::operator<<(aoStack_368,(string *)(in_r1 + 0x1fc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_370);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_370);
  return in_r0;
}
