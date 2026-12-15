// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::RestoreObjectRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、std::__cxx11::to_string、std::__cxx11::string::~string、FUN_0022cff4，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理…
// 名称：payload[abi:cxx11]
// 地址：0x208d60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::RestoreObjectRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  char *pcVar2;
  int in_r1;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  __cxx11 a_Stack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_f8);
  if (*(char *)(in_r1 + 0x98) != '\0') {
    poVar1 = std::operator<<(aoStack_f0,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_f0,"<RestoreRequest>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_f0,"<Days>");
    std::__cxx11::to_string(a_Stack_28,*(uint *)(in_r1 + 0x90));
    poVar1 = std::operator<<(poVar1,(string *)a_Stack_28);
    poVar1 = std::operator<<(poVar1,"</Days>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string((string *)a_Stack_28);
    poVar1 = std::operator<<(aoStack_f0,"<JobParameters><Tier>");
    pcVar2 = (char *)FUN_0022cff4(*(undefined4 *)(in_r1 + 0x94));
    poVar1 = std::operator<<(poVar1,pcVar2);
    poVar1 = std::operator<<(poVar1,"</Tier></JobParameters>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_f0,"</RestoreRequest>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return in_r0;
}
