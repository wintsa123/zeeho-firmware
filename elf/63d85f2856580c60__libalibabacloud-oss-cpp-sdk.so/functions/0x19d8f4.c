// 功能：实现 Headers[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssRequest::Headers_abi_cxx11_、size、allocator、std::__cxx11::string::string、count，使用字符串 "application/xml"，并访问全局量 LAB_0019d96a，根据条件分支处理。
// 名称：Headers[abi:cxx11]
// 地址：0x19d8f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::Headers[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::OssRequest::Headers_abi_cxx11_(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar5;
  string *this;
  int *in_r1;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];

  (**(code **)(*in_r1 + 0x1c))(in_r0,in_r1);
  bVar2 = false;
  bVar1 = false;
  iVar5 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::size(in_r0);
  if (iVar5 == 0) {
LAB_0019d96a:
    bVar3 = true;
  }
  else {
    iVar5 = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::size(in_r0);
    pcVar4 = Http::CONTENT_TYPE;
    if (iVar5 != 0) {
      std::allocator<char>::allocator();
      bVar2 = true;
      std::__cxx11::string::string(asStack_50,pcVar4,aaStack_38);
      bVar1 = true;
      iVar5 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::count(in_r0,asStack_50);
      if (iVar5 == 0) goto LAB_0019d96a;
    }
    bVar3 = false;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_50);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  pcVar4 = Http::CONTENT_TYPE;
  if (bVar3) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar4,aaStack_1c);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_34);
    std::__cxx11::string::operator=(this,"application/xml");
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return in_r0;
}
