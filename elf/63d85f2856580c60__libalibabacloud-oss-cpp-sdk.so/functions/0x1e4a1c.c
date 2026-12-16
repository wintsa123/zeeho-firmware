// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::DeleteObjectsRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、FUN_00229a20，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理，包含循环遍历。
// 名称：payload[abi:cxx11]
// 地址：0x1e4a1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::DeleteObjectsRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int iVar2;
  int in_r1;
  char *pcVar3;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  string asStack_30 [24];
  undefined4 local_18;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_100);
  poVar1 = std::operator<<(aoStack_f8,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f8,"<Delete>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f8,"  <Quiet>");
  if (*(char *)(in_r1 + 0x74) == '\0') {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar3);
  poVar1 = std::operator<<(poVar1,"</Quiet>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  local_14 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0x90);
  local_104 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        (local_14);
  local_108 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                        (local_14);
  while (iVar2 = std::operator!=((_List_const_iterator *)&local_104,
                                 (_List_const_iterator *)&local_108), iVar2 != 0) {
    local_18 = std::_List_const_iterator<std::__cxx11::string>::operator*
                         ((_List_const_iterator<std::__cxx11::string> *)&local_104);
    poVar1 = std::operator<<(aoStack_f8,"  <Object>");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::operator<<(poVar1,"");
    poVar1 = std::operator<<(aoStack_f8,"    <Key>");
    FUN_00229a20(asStack_30,local_18);
    poVar1 = std::operator<<(poVar1,asStack_30);
    poVar1 = std::operator<<(poVar1,"</Key>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_30);
    poVar1 = std::operator<<(aoStack_f8,"  </Object>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::_List_const_iterator<std::__cxx11::string>::operator++
              ((_List_const_iterator<std::__cxx11::string> *)&local_104);
  }
  poVar1 = std::operator<<(aoStack_f8,"</Delete>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_100);
  return in_r0;
}
