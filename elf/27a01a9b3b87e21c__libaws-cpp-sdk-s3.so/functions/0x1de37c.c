// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::DeleteObjectsRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1de37c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::DeleteObjectsRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  ostream *this;
  int in_r1;
  stringstream asStack_1d4 [8];
  ostream aoStack_1cc [200];
  char acStack_104 [8];
  string asStack_fc [24];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  char acStack_c8 [8];
  RequestPayerMapper aRStack_c0 [24];
  char acStack_a8 [8];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  char acStack_6c [8];
  string asStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  char acStack_30 [8];
  ChecksumAlgorithmMapper aCStack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_1d4);
  if (*(char *)(in_r1 + 0xcc) != '\0') {
    std::operator<<(aoStack_1cc,(string *)(in_r1 + 0xb4));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[10],std::__cxx11::string>(acStack_104,(string *)in_r0);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"",aaStack_cc);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  }
  if ((*(char *)(in_r1 + 0xd4) != '\0') && (*(int *)(in_r1 + 0xd0) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_c0,*(undefined4 *)(in_r1 + 0xd0));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_c8,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_c0);
  }
  if (*(char *)(in_r1 + 0xd6) != '\0') {
    this = (ostream *)std::ostream::operator<<(aoStack_1cc,std::boolalpha);
    std::ostream::operator<<(this,*(bool *)(in_r1 + 0xd5));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[34],std::__cxx11::string>(acStack_a8,(string *)in_r0);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_88,"",aaStack_70);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  }
  if (*(char *)(in_r1 + 0xf0) != '\0') {
    std::operator<<(aoStack_1cc,(string *)(in_r1 + 0xd8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_6c,(string *)in_r0);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4c,"",aaStack_34);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  }
  if ((*(char *)(in_r1 + 0xf8) != '\0') && (*(int *)(in_r1 + 0xf4) != 0)) {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_28,*(undefined4 *)(in_r1 + 0xf4));
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_30,(string *)in_r0);
    std::__cxx11::string::~string((string *)aCStack_28);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1d4);
  return in_r0;
}
