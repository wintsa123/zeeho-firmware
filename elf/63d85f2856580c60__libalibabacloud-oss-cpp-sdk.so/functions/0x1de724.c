// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CopyObjectRequest::specialHeaders_abi_cxx11_、ObjectMetaData::toHeaderCollection_abi_cxx11_、allocator、std::__cxx11::string::string、find，使用字符串 "x-oss-copy-source"，根据条件分支处理，返回处理结果。
// 名称：specialHeaders[abi:cxx11]
// 地址：0x1de724
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::CopyObjectRequest::specialHeaders_abi_cxx11_(void)

{
  char cVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  string *psVar5;
  char *pcVar6;
  undefined4 uVar7;
  OssObjectRequest *in_r1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_b4 [24];
  string asStack_9c [24];
  undefined4 local_84;
  string asStack_80 [24];
  allocator aaStack_68 [4];
  undefined4 local_64;
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  ObjectMetaData::toHeaderCollection_abi_cxx11_();
  pcVar6 = Http::CONTENT_TYPE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_80,pcVar6,aaStack_68);
  local_84 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(in_r0,asStack_80);
  local_64 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(in_r0);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_84,(_Rb_tree_iterator *)&local_64);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  pcVar6 = Http::CONTENT_TYPE;
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,pcVar6,aaStack_48);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_60);
    uVar4 = OssObjectRequest::Key_abi_cxx11_(in_r1);
    psVar5 = (string *)FUN_0022acf4(uVar4);
    std::__cxx11::string::operator=(psVar3,psVar5);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  std::__cxx11::string::string(asStack_9c);
  psVar3 = (string *)std::__cxx11::string::append((char *)asStack_9c);
  pcVar6 = (char *)std::__cxx11::string::append(psVar3);
  psVar3 = (string *)std::__cxx11::string::append(pcVar6);
  FUN_0022949c(asStack_44,in_r1 + 0xa8);
  std::__cxx11::string::append(psVar3);
  std::__cxx11::string::~string(asStack_44);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    psVar3 = (string *)std::__cxx11::string::append((char *)asStack_9c);
    std::__cxx11::string::append(psVar3);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-copy-source",aaStack_14);
  psVar3 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_2c);
  std::__cxx11::string::operator=(psVar3,asStack_9c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  OssObjectRequest::specialHeaders_abi_cxx11_();
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::begin(amStack_b4);
  uVar7 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::end(amStack_b4);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::insert<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            (in_r0,uVar4,uVar7);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_b4);
  std::__cxx11::string::~string(asStack_9c);
  return in_r0;
}
