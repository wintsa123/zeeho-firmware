// 功能：实现 toXML[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::JSONInputFormat::toXML_abi_cxx11_、std::__cxx11::stringstream::stringstream、InputFormat::CompressionTypeInfo_abi_cxx11_、std::__cxx11::string::~string、FUN_001f7068，使用字符串 "<InputSerialization>"，根据条件分支处理，读写参数对象字段。
// 名称：toXML[abi:cxx11]
// 地址：0x1f7f3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONInputFormat::toXML[abi:cxx11](int) const */

int AlibabaCloud::OSS::JSONInputFormat::toXML_abi_cxx11_(int param_1)

{
  ostream *poVar1;
  int in_r1;
  int in_r2;
  char *pcVar2;
  stringstream asStack_128 [8];
  ostream aoStack_120 [200];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_128);
  poVar1 = std::operator<<(aoStack_120,"<InputSerialization>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"<CompressionType>");
  InputFormat::CompressionTypeInfo_abi_cxx11_();
  poVar1 = std::operator<<(poVar1,asStack_58);
  poVar1 = std::operator<<(poVar1,"</CompressionType>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_58);
  poVar1 = std::operator<<(aoStack_120,"<JSON>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  if (in_r2 == 1) {
    poVar1 = std::operator<<(aoStack_120,"<Type>");
    FUN_001f7068(asStack_40,*(undefined4 *)(in_r1 + 0x38));
    poVar1 = std::operator<<(poVar1,asStack_40);
    poVar1 = std::operator<<(poVar1,"</Type>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_40);
    poVar1 = std::operator<<(aoStack_120,"<ParseJsonNumberAsString>");
    if (*(char *)(in_r1 + 0x3c) == '\0') {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    poVar1 = std::operator<<(poVar1,pcVar2);
    poVar1 = std::operator<<(poVar1,"</ParseJsonNumberAsString>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_120,"<Range>");
    InputFormat::RangeToString_abi_cxx11_();
    poVar1 = std::operator<<(poVar1,asStack_28);
    poVar1 = std::operator<<(poVar1,"</Range>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    poVar1 = std::operator<<(aoStack_120,"<Type>");
    poVar1 = std::operator<<(poVar1,"LINES");
    poVar1 = std::operator<<(poVar1,"</Type>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  }
  poVar1 = std::operator<<(aoStack_120,"</JSON>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"</InputSerialization>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return param_1;
}
