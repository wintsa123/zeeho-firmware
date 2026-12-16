// 功能：实现 toXML[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::JSONOutputFormat::toXML_abi_cxx11_、std::__cxx11::stringstream::stringstream、FUN_002296d0、std::__cxx11::string::~string、OutputFormat::KeepAllColumns，使用字符串 "<OutputSerialization>"，根据条件分支处理，返回处理结果。
// 名称：toXML[abi:cxx11]
// 地址：0x2064e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::toXML[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::JSONOutputFormat::toXML_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int iVar2;
  OutputFormat *in_r1;
  char *pcVar3;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_f8);
  poVar1 = std::operator<<(aoStack_f0,"<OutputSerialization>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<JSON>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<RecordDelimiter>");
  FUN_002296d0(asStack_28,in_r1 + 8);
  poVar1 = std::operator<<(poVar1,asStack_28);
  poVar1 = std::operator<<(poVar1,"</RecordDelimiter>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_28);
  poVar1 = std::operator<<(aoStack_f0,"</JSON>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<KeepAllColumns>");
  iVar2 = OutputFormat::KeepAllColumns(in_r1);
  if (iVar2 == 0) {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar3);
  poVar1 = std::operator<<(poVar1,"</KeepAllColumns>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<OutputRawData>");
  iVar2 = OutputFormat::OutputRawData(in_r1);
  if (iVar2 == 0) {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar3);
  poVar1 = std::operator<<(poVar1,"</OutputRawData>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<OutputHeader>");
  iVar2 = OutputFormat::OutputHeader(in_r1);
  if (iVar2 == 0) {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar3);
  poVar1 = std::operator<<(poVar1,"</OutputHeader>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<EnablePayloadCrc>");
  iVar2 = OutputFormat::EnablePayloadCrc(in_r1);
  if (iVar2 == 0) {
    pcVar3 = "false";
  }
  else {
    pcVar3 = "true";
  }
  poVar1 = std::operator<<(poVar1,pcVar3);
  poVar1 = std::operator<<(poVar1,"</EnablePayloadCrc>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"</OutputSerialization>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return in_r0;
}
