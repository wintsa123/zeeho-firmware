// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CreateSelectObjectMetaRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、std::__cxx11::string::~string、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，使用字符串 "cs…
// 名称：payload[abi:cxx11]
// 地址：0x1df0fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::CreateSelectObjectMetaRequest::payload_abi_cxx11_(void)

{
  bool bVar1;
  undefined4 in_r0;
  ostream *poVar2;
  int in_r1;
  char *pcVar3;
  stringstream asStack_128 [8];
  ostream aoStack_120 [200];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_128);
  (**(code **)(**(int **)(in_r1 + 0x90) + 8))(asStack_58,*(undefined4 *)(in_r1 + 0x90));
  bVar1 = std::operator==(asStack_58,"csv");
  std::__cxx11::string::~string(asStack_58);
  if (bVar1) {
    poVar2 = std::operator<<(aoStack_120,"<CsvMetaRequest>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    (**(code **)(**(int **)(in_r1 + 0x90) + 4))(asStack_40,*(undefined4 *)(in_r1 + 0x90),0);
    poVar2 = std::operator<<(aoStack_120,asStack_40);
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_40);
    poVar2 = std::operator<<(aoStack_120,"<OverwriteIfExists>");
    if (*(char *)(in_r1 + 0x94) == '\0') {
      pcVar3 = "false";
    }
    else {
      pcVar3 = "true";
    }
    poVar2 = std::operator<<(poVar2,pcVar3);
    poVar2 = std::operator<<(poVar2,"</OverwriteIfExists>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<(aoStack_120,"</CsvMetaRequest>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  }
  else {
    poVar2 = std::operator<<(aoStack_120,"<JsonMetaRequest>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    (**(code **)(**(int **)(in_r1 + 0x90) + 4))(asStack_28,*(undefined4 *)(in_r1 + 0x90),0);
    poVar2 = std::operator<<(aoStack_120,asStack_28);
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_28);
    poVar2 = std::operator<<(aoStack_120,"<OverwriteIfExists>");
    if (*(char *)(in_r1 + 0x94) == '\0') {
      pcVar3 = "false";
    }
    else {
      pcVar3 = "true";
    }
    poVar2 = std::operator<<(poVar2,pcVar3);
    poVar2 = std::operator<<(poVar2,"</OverwriteIfExists>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    poVar2 = std::operator<<(aoStack_120,"</JsonMetaRequest>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return in_r0;
}
