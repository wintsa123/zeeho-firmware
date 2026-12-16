// 功能：实现 toXML[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CSVInputFormat::toXML_abi_cxx11_、std::__cxx11::stringstream::stringstream、InputFormat::CompressionTypeInfo_abi_cxx11_、std::__cxx11::string::~string、FUN_002296d0，使用字符串 "<InputSerialization>"，根据条件分支处理，返回处理结果。
// 名称：toXML[abi:cxx11]
// 地址：0x1f78b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::toXML[abi:cxx11](int) const */

int AlibabaCloud::OSS::CSVInputFormat::toXML_abi_cxx11_(int param_1)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  char *pcVar4;
  int in_r1;
  int in_r2;
  stringstream asStack_1f8 [8];
  ostream aoStack_1f0 [200];
  string asStack_128 [24];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  allocator aaStack_c4 [4];
  string asStack_c0 [24];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  allocator aaStack_8c [4];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  string asStack_38 [28];

  std::__cxx11::stringstream::stringstream(asStack_1f8);
  poVar2 = std::operator<<(aoStack_1f0,"<InputSerialization>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_1f0,"<CompressionType>");
  InputFormat::CompressionTypeInfo_abi_cxx11_();
  poVar2 = std::operator<<(poVar2,asStack_128);
  poVar2 = std::operator<<(poVar2,"</CompressionType>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_128);
  poVar2 = std::operator<<(aoStack_1f0,"<CSV>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_1f0,"<RecordDelimiter>");
  FUN_002296d0(asStack_110,in_r1 + 0x3c);
  poVar2 = std::operator<<(poVar2,asStack_110);
  poVar2 = std::operator<<(poVar2,"</RecordDelimiter>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_110);
  poVar2 = std::operator<<(aoStack_1f0,"<FieldDelimiter>");
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    pcVar4 = (char *)std::__cxx11::string::front();
    cVar1 = *pcVar4;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e0,1,cVar1,aaStack_c4);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e0,"",aaStack_c8);
  }
  FUN_002296d0(asStack_f8,asStack_e0);
  poVar2 = std::operator<<(poVar2,asStack_f8);
  poVar2 = std::operator<<(poVar2,"</FieldDelimiter>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_f8);
  std::__cxx11::string::~string(asStack_e0);
  if (iVar3 == 0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
  }
  else {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
  }
  poVar2 = std::operator<<(aoStack_1f0,"<QuoteCharacter>");
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    pcVar4 = (char *)std::__cxx11::string::front();
    cVar1 = *pcVar4;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,1,cVar1,aaStack_8c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"",aaStack_90);
  }
  FUN_002296d0(asStack_c0,asStack_a8);
  poVar2 = std::operator<<(poVar2,asStack_c0);
  poVar2 = std::operator<<(poVar2,"</QuoteCharacter>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_c0);
  std::__cxx11::string::~string(asStack_a8);
  if (iVar3 == 0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  else {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  }
  if (in_r2 == 1) {
    poVar2 = std::operator<<(aoStack_1f0,"<FileHeaderInfo>");
    FUN_001f6df4(asStack_88,*(undefined4 *)(in_r1 + 0x38));
    poVar2 = std::operator<<(poVar2,asStack_88);
    poVar2 = std::operator<<(poVar2,"</FileHeaderInfo>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_88);
    poVar2 = std::operator<<(aoStack_1f0,"<CommentCharacter>");
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      pcVar4 = (char *)std::__cxx11::string::front();
      cVar1 = *pcVar4;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,1,cVar1,aaStack_3c);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,"",aaStack_40);
    }
    FUN_002296d0(asStack_70,asStack_58);
    poVar2 = std::operator<<(poVar2,asStack_70);
    poVar2 = std::operator<<(poVar2,"</CommentCharacter>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_70);
    std::__cxx11::string::~string(asStack_58);
    if (iVar3 == 0) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    }
    else {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    }
    poVar2 = std::operator<<(aoStack_1f0,"<Range>");
    InputFormat::RangeToString_abi_cxx11_();
    poVar2 = std::operator<<(poVar2,asStack_38);
    poVar2 = std::operator<<(poVar2,"</Range>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_38);
  }
  poVar2 = std::operator<<(aoStack_1f0,"</CSV>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<(aoStack_1f0,"</InputSerialization>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_1f8);
  return param_1;
}
