// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::UploadPartRequest::specialHeaders_abi_cxx11_、OssObjectRequest::specialHeaders_abi_cxx11_、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "x-oss-traffic-limit"，根据条件分支处理，返回…
// 名称：specialHeaders[abi:cxx11]
// 地址：0x212560
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::UploadPartRequest::specialHeaders_abi_cxx11_(void)

{
  char *pcVar1;
  char cVar2;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar3;
  int in_r1;
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  OssObjectRequest::specialHeaders_abi_cxx11_();
  pcVar1 = Http::CONTENT_TYPE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_cc,pcVar1,aaStack_b4);
  psVar3 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_cc);
  std::__cxx11::string::operator=(psVar3,"");
  std::__cxx11::string::~string(asStack_cc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  pcVar1 = Http::CONTENT_LENGTH;
  if (*(char *)(in_r1 + 0xc0) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,pcVar1,aaStack_98);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_b0);
    std::__cxx11::to_string(CONCAT44(asStack_94,asStack_94));
    std::__cxx11::string::operator=(psVar3,asStack_94);
    std::__cxx11::string::~string(asStack_94);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  }
  if (*(int *)(in_r1 + 0xcc) != 0 || *(int *)(in_r1 + 200) != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"x-oss-traffic-limit",aaStack_64);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_7c);
    std::__cxx11::to_string(CONCAT44(asStack_60,asStack_60));
    std::__cxx11::string::operator=(psVar3,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  cVar2 = std::__cxx11::string::empty();
  pcVar1 = Http::USER_AGENT;
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,pcVar1,aaStack_30);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_48);
    std::__cxx11::string::operator=(psVar3,(string *)(in_r1 + 0xd0));
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  pcVar1 = Http::CONTENT_MD5;
  if (*(char *)(in_r1 + 0x100) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_2c);
    std::__cxx11::string::operator=(psVar3,(string *)(in_r1 + 0xe8));
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return in_r0;
}
