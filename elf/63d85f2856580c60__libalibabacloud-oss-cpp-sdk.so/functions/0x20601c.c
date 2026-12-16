// 功能：实现 toXML[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CSVOutputFormat::toXML_abi_cxx11_、std::__cxx11::stringstream::stringstream、FUN_002296d0、std::__cxx11::string::~string、std::__cxx11::string::empty，使用字符串 "<OutputSerialization>"，根据条件分支处理，返回处理结果。
// 名称：toXML[abi:cxx11]
// 地址：0x20601c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::toXML[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::CSVOutputFormat::toXML_abi_cxx11_(void)

{
  char cVar1;
  undefined4 in_r0;
  ostream *poVar2;
  int iVar3;
  OutputFormat *in_r1;
  char *pcVar4;
  stringstream asStack_140 [8];
  ostream aoStack_138 [200];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  allocator aaStack_24 [8];

  std::__cxx11::stringstream::stringstream(asStack_140);
  poVar2 = std::operator<<(aoStack_138,"<OutputSerialization>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<CSV>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<RecordDelimiter>");
  FUN_002296d0(asStack_70,in_r1 + 8);
  poVar2 = std::operator<<(poVar2,asStack_70);
  poVar2 = std::operator<<(poVar2,"</RecordDelimiter>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_70);
  poVar2 = std::operator<<(aoStack_138,"<FieldDelimiter>");
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    pcVar4 = (char *)std::__cxx11::string::front();
    cVar1 = *pcVar4;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,1,cVar1,aaStack_24);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"",aaStack_28);
  }
  FUN_002296d0(asStack_58,asStack_40);
  poVar2 = std::operator<<(poVar2,asStack_58);
  poVar2 = std::operator<<(poVar2,"</FieldDelimiter>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_40);
  if (iVar3 == 0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  }
  else {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  poVar2 = std::operator<<(aoStack_138,"</CSV>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<KeepAllColumns>");
  iVar3 = OutputFormat::KeepAllColumns(in_r1);
  if (iVar3 == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  poVar2 = std::operator<<(poVar2,pcVar4);
  poVar2 = std::operator<<(poVar2,"</KeepAllColumns>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<OutputRawData>");
  iVar3 = OutputFormat::OutputRawData(in_r1);
  if (iVar3 == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  poVar2 = std::operator<<(poVar2,pcVar4);
  poVar2 = std::operator<<(poVar2,"</OutputRawData>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<OutputHeader>");
  iVar3 = OutputFormat::OutputHeader(in_r1);
  if (iVar3 == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  poVar2 = std::operator<<(poVar2,pcVar4);
  poVar2 = std::operator<<(poVar2,"</OutputHeader>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"<EnablePayloadCrc>");
  iVar3 = OutputFormat::EnablePayloadCrc(in_r1);
  if (iVar3 == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  poVar2 = std::operator<<(poVar2,pcVar4);
  poVar2 = std::operator<<(poVar2,"</EnablePayloadCrc>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_138,"</OutputSerialization>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_140);
  return in_r0;
}
