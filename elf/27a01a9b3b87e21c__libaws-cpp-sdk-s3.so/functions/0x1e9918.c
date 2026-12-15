// 功能：实现 GetRequestSpecificHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::GetObjectAttributesRequest::GetRequestSpecificHeaders_abi_cxx11_、map、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、char_const，根据条件分支处理，返回处理结果。
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x1e9918
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::Model::GetObjectAttributesRequest::GetRequestSpecificHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r1;
  stringstream asStack_2ac [8];
  ostream aoStack_2a4 [200];
  char acStack_1dc [8];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  allocator aaStack_1a4 [4];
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
  string asStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  char acStack_b0 [8];
  RequestPayerMapper aRStack_a8 [24];
  char acStack_90 [8];
  string asStack_88 [24];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  char acStack_54 [8];
  string asStack_4c [24];
  string asStack_34 [32];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::__cxx11::stringstream::stringstream(asStack_2ac);
  if (*(char *)(in_r1 + 0xdc) != '\0') {
    std::ostream::operator<<(aoStack_2a4,*(int *)(in_r1 + 0xd8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[16],std::__cxx11::string>(acStack_1dc,(string *)in_r0);
    std::__cxx11::string::~string(asStack_1d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1bc,"",aaStack_1a4);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_1bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1a4);
  }
  if (*(char *)(in_r1 + 0xe4) != '\0') {
    std::ostream::operator<<(aoStack_2a4,*(int *)(in_r1 + 0xe0));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[25],std::__cxx11::string>(acStack_1a0,(string *)in_r0);
    std::__cxx11::string::~string(asStack_198);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_180,"",aaStack_168);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
  }
  if (*(char *)(in_r1 + 0x100) != '\0') {
    std::operator<<(aoStack_2a4,(string *)(in_r1 + 0xe8));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[48],std::__cxx11::string>(acStack_164,(string *)in_r0);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_144,"",aaStack_12c);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_144);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
  }
  if (*(char *)(in_r1 + 0x11c) != '\0') {
    std::operator<<(aoStack_2a4,(string *)(in_r1 + 0x104));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[42],std::__cxx11::string>(acStack_128,(string *)in_r0);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,"",aaStack_f0);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  }
  if (*(char *)(in_r1 + 0x138) != '\0') {
    std::operator<<(aoStack_2a4,(string *)(in_r1 + 0x120));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[46],std::__cxx11::string>(acStack_ec,(string *)in_r0);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"",aaStack_b4);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  }
  if ((*(char *)(in_r1 + 0x140) != '\0') && (*(int *)(in_r1 + 0x13c) != 0)) {
    RequestPayerMapper::GetNameForRequestPayer_abi_cxx11_(aRStack_a8,*(undefined4 *)(in_r1 + 0x13c))
    ;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[20],std::__cxx11::string>(acStack_b0,(string *)in_r0);
    std::__cxx11::string::~string((string *)aRStack_a8);
  }
  if (*(char *)(in_r1 + 0x15c) != '\0') {
    std::operator<<(aoStack_2a4,(string *)(in_r1 + 0x144));
    std::__cxx11::stringstream::str();
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[28],std::__cxx11::string>(acStack_90,(string *)in_r0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"",aaStack_58);
    std::__cxx11::stringstream::str((string *)asStack_2ac);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  if (*(char *)(in_r1 + 0x16c) != '\0') {
    uVar1 = std::
            begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
                      ((vector *)(in_r1 + 0x160));
    uVar2 = std::
            end<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
                      ((vector *)(in_r1 + 0x160));
    std::__cxx11::string::string(asStack_34);
    FUN_0028b3ac(asStack_4c,uVar1,uVar2,asStack_34);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<char_const(&)[24],std::__cxx11::string>(acStack_54,(string *)in_r0);
    std::__cxx11::string::~string(asStack_4c);
    std::__cxx11::string::~string(asStack_34);
  }
  std::__cxx11::stringstream::~stringstream(asStack_2ac);
  return in_r0;
}
