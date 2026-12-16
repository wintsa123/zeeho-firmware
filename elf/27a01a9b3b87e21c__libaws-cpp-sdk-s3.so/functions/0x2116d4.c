// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutObjectAclRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_、char_const，根据条件分支处理，返回…
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x2116d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::PutObjectAclRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_2dc [8];
  ostream aoStack_2d4 [200];
  char acStack_20c [8];
  ObjectCannedACLMapper aOStack_204 [24];
  char acStack_1ec [8];
  string asStack_1e4 [24];
  string asStack_1cc [24];
  allocator aaStack_1b4 [4];
  char acStack_1b0 [8];
  ChecksumAlgorithmMapper aCStack_1a8 [24];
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
  std::__cxx11::stringstream::stringstream(asStack_2dc);
  if ((*(char *)(in_r1 + 0x88) != '\0') && (*(int *)(in_r1 + 0x84) != 0)) {
    ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
              (aOStack_204,*(undefined4 *)(in_r1 + 0x84));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_20c,(string *)in_r0);
    std::__cxx11::string::~string((string *)aOStack_204);
  }
  if (*(char *)(in_r1 + 0x110) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0xf8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[12],std::__cxx11::string>(acStack_1ec,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1e4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1cc,"",aaStack_1b4);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_1cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1b4);
  }
  if ((*(char *)(in_r1 + 0x118) != '\0') && (*(int *)(in_r1 + 0x114) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_1a8,*(undefined4 *)(in_r1 + 0x114));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_1b0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_1a8);
  }
  if (*(char *)(in_r1 + 0x134) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x11c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_190,(string *)in_r0);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
  }
  if (*(char *)(in_r1 + 0x150) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x138));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[17],std::__cxx11::string>(acStack_154,(string *)in_r0);
    std::__cxx11::string::~string(asStack_14c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"",aaStack_11c);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  if (*(char *)(in_r1 + 0x16c) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x154));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[21],std::__cxx11::string>(acStack_118,(string *)in_r0);
    std::__cxx11::string::~string(asStack_110);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"",aaStack_e0);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  }
  if (*(char *)(in_r1 + 0x188) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x170));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_dc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"",aaStack_a4);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  }
  if (*(char *)(in_r1 + 0x1a4) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x18c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[22],std::__cxx11::string>(acStack_a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"",aaStack_68);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  }
  if ((*(char *)(in_r1 + 0x1c8) != '\0') && (*(int *)(in_r1 + 0x1c4) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_5c,*(undefined4 *)(in_r1 + 0x1c4))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_5c);
  }
  if (*(char *)(in_r1 + 0x200) != '\0') {
    std::operator<<(aoStack_2d4,(string *)(in_r1 + 0x1e8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_2dc);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2dc);
  return in_r0;
}
