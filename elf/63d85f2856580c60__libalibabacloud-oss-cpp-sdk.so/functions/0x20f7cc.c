// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketRefererRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、std::__cxx11::stringstream::str，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理，包含循环遍历。
// 名称：payload[abi:cxx11]
// 地址：0x20f7cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRefererRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketRefererRequest::payload_abi_cxx11_(void)

{
  bool bVar1;
  undefined4 in_r0;
  ostream *poVar2;
  int in_r1;
  char *pcVar3;
  undefined4 local_f0;
  undefined4 local_ec;
  stringstream asStack_e8 [8];
  ostream aoStack_e0 [200];
  string *local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_e8);
  poVar2 = std::operator<<(aoStack_e0,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_e0,"<RefererConfiguration>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_e0,"  <AllowEmptyReferer>");
  if (*(char *)(in_r1 + 0x74) == '\0') {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar2 = std::operator<<(poVar2,pcVar3);
  poVar2 = std::operator<<(poVar2,"</AllowEmptyReferer>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_e0,"  <RefererList>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  local_14 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0x78);
  local_ec = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_14)
  ;
  local_f0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_ec,(__normal_iterator *)&local_f0), bVar1) {
    local_18 = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_ec);
    poVar2 = std::operator<<(aoStack_e0,"    <Referer>");
    poVar2 = std::operator<<(poVar2,local_18);
    poVar2 = std::operator<<(poVar2,"</Referer>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_ec);
  }
  poVar2 = std::operator<<(aoStack_e0,"  </RefererList>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_e0,"</RefererConfiguration>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e8);
  return in_r0;
}
