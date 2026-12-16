// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::HeadObjectRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1f0ae4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::HeadObjectRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_2fc [8];
  ostream aoStack_2f4 [200];
  char acStack_22c [8];
  string asStack_224 [24];
  string asStack_20c [24];
  allocator aaStack_1f4 [4];
  char acStack_1f0 [8];
  string asStack_1e8 [24];
  char acStack_1d0 [8];
  string asStack_1c8 [24];
  string asStack_1b0 [24];
  allocator aaStack_198 [4];
  char acStack_194 [8];
  string asStack_18c [24];
  char acStack_174 [8];
  string asStack_16c [24];
  string asStack_154 [24];
  allocator aaStack_13c [4];
  char acStack_138 [8];
  string asStack_130 [24];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  char acStack_fc [8];
  string asStack_f4 [24];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  char acStack_c0 [8];
  string asStack_b8 [24];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  char acStack_84 [8];
  RequestPayerMapper aRStack_7c [24];
  char acStack_64 [8];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  char acStack_28 [8];
  ChecksumModeMapper aCStack_20 [24];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_2fc);
  if (*(char *)(in_r1 + 0xb8) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0xa0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[9],std::__cxx11::string>(acStack_22c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_224);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_20c,"",aaStack_1f4);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_20c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1f4);
  }
  if (*(char *)(in_r1 + 0xd0) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_1e8,in_r1 + 0xc0,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[18],std::__cxx11::string>(acStack_1f0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1e8);
  }
  if (*(char *)(in_r1 + 0xec) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0xd4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[14],std::__cxx11::string>(acStack_1d0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1c8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1b0,"",aaStack_198);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_1b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
  }
  if (*(char *)(in_r1 + 0x100) != '\0') {
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_18c,in_r1 + 0xf0,0);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_194,(string *)in_r0);
    std::__cxx11::string::~string(asStack_18c);
  }
  if (*(char *)(in_r1 + 0x138) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0x120));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[6],std::__cxx11::string>(acStack_174,(string *)in_r0);
    std::__cxx11::string::~string(asStack_16c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_154,"",aaStack_13c);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_154);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
  }
  if (*(char *)(in_r1 + 0x170) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0x158));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_138,(string *)in_r0);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_118,"",aaStack_100);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
  }
  if (*(char *)(in_r1 + 0x18c) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0x174));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_fc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_f4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,"",aaStack_c4);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
  }
  if (*(char *)(in_r1 + 0x1a8) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 400));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_c0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a0,"",aaStack_88);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  }
  if ((*(char *)(in_r1 + 0x1b0) != '\0') && (*(int *)(in_r1 + 0x1ac) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_7c,*(undefined4 *)(in_r1 + 0x1ac))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_84,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_7c);
  }
  if (*(char *)(in_r1 + 0x1d4) != '\0') {
    std::operator<<(aoStack_2f4,(string *)(in_r1 + 0x1bc));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_64,(string *)in_r0);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"",aaStack_2c);
    std::__cxx11::stringstream::str((string *)asStack_2fc);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  if ((*(char *)(in_r1 + 0x1dc) != '\0') && (*(int *)(in_r1 + 0x1d8) != 0)) {
    ChecksumModeMapper::GetNameForChecksumMode_abi_cxx11_(aCStack_20,*(undefined4 *)(in_r1 + 0x1d8))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_28,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2fc);
  return in_r0;
}
