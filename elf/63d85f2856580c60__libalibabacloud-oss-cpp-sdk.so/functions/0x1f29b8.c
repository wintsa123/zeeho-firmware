// 功能：实现 Headers[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::GetObjectByUrlRequest::Headers_abi_cxx11_、ObjectMetaData::toHeaderCollection_abi_cxx11_、allocator、std::__cxx11::string::string、ObjectMetaData::hasHeader，根据条件分支处理，返回处理结果。
// 名称：Headers[abi:cxx11]
// 地址：0x1f29b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::Headers[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::GetObjectByUrlRequest::Headers_abi_cxx11_(void)

{
  char *pcVar1;
  char cVar2;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  int in_r1;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  ObjectMetaData::toHeaderCollection_abi_cxx11_();
  pcVar1 = Http::DATE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,pcVar1,aaStack_38);
  cVar2 = ObjectMetaData::hasHeader((ObjectMetaData *)(in_r1 + 0x44),asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  pcVar1 = Http::DATE;
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_34);
    std::__cxx11::string::operator=(this,"");
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return in_r0;
}
