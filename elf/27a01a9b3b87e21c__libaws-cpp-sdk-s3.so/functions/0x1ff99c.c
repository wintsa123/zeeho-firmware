// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::ListPartsRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1ff99c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::ListPartsRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int in_r1;
  stringstream asStack_1e8 [8];
  ostream aoStack_1e0 [200];
  char acStack_118 [8];
  RequestPayerMapper aRStack_110 [24];
  char acStack_f8 [8];
  string asStack_f0 [24];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  char acStack_bc [8];
  string asStack_b4 [24];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  char acStack_80 [8];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  char acStack_44 [8];
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_1e8);
  if ((*(char *)(in_r1 + 0xec) != '\0') && (*(int *)(in_r1 + 0xe8) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_110,*(undefined4 *)(in_r1 + 0xe8))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_118,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_110);
  }
  if (*(char *)(in_r1 + 0x108) != '\0') {
    std::operator<<(aoStack_1e0,(string *)(in_r1 + 0xf0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_f8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d8,"",aaStack_c0);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  }
  if (*(char *)(in_r1 + 0x124) != '\0') {
    std::operator<<(aoStack_1e0,(string *)(in_r1 + 0x10c));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_bc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"",aaStack_84);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
  }
  if (*(char *)(in_r1 + 0x140) != '\0') {
    std::operator<<(aoStack_1e0,(string *)(in_r1 + 0x128));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_80,(string *)in_r0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(char *)(in_r1 + 0x15c) != '\0') {
    std::operator<<(aoStack_1e0,(string *)(in_r1 + 0x144));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_44,(string *)in_r0);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"",aaStack_c);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1e8);
  return in_r0;
}
