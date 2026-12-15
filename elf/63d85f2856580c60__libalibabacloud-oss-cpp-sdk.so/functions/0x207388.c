// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::PutLiveChannelRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、FUN_0022c8b8、std::__cxx11::to_string、std::__cxx11::string::~string，使用字符串 "<LiveChannelConfiguration>"，根据条件分支处理，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x207388
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::PutLiveChannelRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  char *pcVar2;
  int in_r1;
  stringstream asStack_128 [8];
  ostream aoStack_120 [200];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_128);
  poVar1 = std::operator<<(aoStack_120,"<LiveChannelConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"  <Description>");
  poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0xa4));
  poVar1 = std::operator<<(poVar1,"</Description>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"  <Status>");
  pcVar2 = (char *)FUN_0022c8b8(*(undefined4 *)(in_r1 + 0x11c));
  poVar1 = std::operator<<(poVar1,pcVar2);
  poVar1 = std::operator<<(poVar1,"</Status>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"  <Target>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"    <Type>");
  poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0x8c));
  poVar1 = std::operator<<(poVar1,"</Type>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"    <FragDuration>");
  std::__cxx11::to_string(CONCAT44(asStack_58,asStack_58));
  poVar1 = std::operator<<(poVar1,asStack_58);
  poVar1 = std::operator<<(poVar1,"</FragDuration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_58);
  poVar1 = std::operator<<(aoStack_120,"    <FragCount>");
  std::__cxx11::to_string(CONCAT44(asStack_40,asStack_40));
  poVar1 = std::operator<<(poVar1,asStack_40);
  poVar1 = std::operator<<(poVar1,"</FragCount>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_40);
  poVar1 = std::operator<<(aoStack_120,"    <PlaylistName>");
  poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0xbc));
  poVar1 = std::operator<<(poVar1,"</PlaylistName>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_120,"  </Target>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  if (*(char *)(in_r1 + 0x138) != '\0') {
    poVar1 = std::operator<<(aoStack_120,"  <Snapshot>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_120,"    <RoleName>");
    poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0xd4));
    poVar1 = std::operator<<(poVar1,"</RoleName>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_120,"    <DestBucket>");
    poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0xec));
    poVar1 = std::operator<<(poVar1,"</DestBucket>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_120,"    <NotifyTopic>");
    poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0x104));
    poVar1 = std::operator<<(poVar1,"</NotifyTopic>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_120,"    <Interval>");
    std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
    poVar1 = std::operator<<(poVar1,asStack_28);
    poVar1 = std::operator<<(poVar1,"</Interval>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_28);
    poVar1 = std::operator<<(aoStack_120,"  </Snapshot>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  }
  poVar1 = std::operator<<(aoStack_120,"</LiveChannelConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return in_r0;
}
