// 功能：实现 GetHeaders[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::S3Request::GetHeaders_abi_cxx11_、size、allocator、std::__cxx11::string::string、count，使用字符串 "application/xml"，并访问全局量 LAB_002b1be8，根据条件分支处理。
// 名称：GetHeaders[abi:cxx11]
// 地址：0x2b1b74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::GetHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::S3::S3Request::GetHeaders_abi_cxx11_(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar4;
  int *in_r1;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  pair apStack_88 [8];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_80 [48];
  pair apStack_50 [8];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_48 [48];

  (**(code **)(*in_r1 + 0x98))(in_r0,in_r1);
  bVar2 = false;
  bVar1 = false;
  iVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::size(in_r0);
  if (iVar4 == 0) {
LAB_002b1be8:
    bVar3 = true;
  }
  else {
    iVar4 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::size(in_r0);
    if (iVar4 != 0) {
      std::allocator<char>::allocator();
      bVar2 = true;
      std::__cxx11::string::string(asStack_a4,(char *)&Http::CONTENT_TYPE_HEADER,aaStack_8c);
      bVar1 = true;
      iVar4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::count(in_r0,asStack_a4);
      if (iVar4 == 0) goto LAB_002b1be8;
    }
    bVar3 = false;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_a4);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  }
  if (bVar3) {
    std::pair<std::__cxx11::string,std::__cxx11::string>::
    pair<char_const(&)[],char_const(&)[16],true>
              (apStack_80,(char *)&Http::CONTENT_TYPE_HEADER,"application/xml");
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_88);
    std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_80);
  }
  std::pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const(&)[],char_const(&)[11],true>
            (apStack_48,(char *)&Http::API_VERSION_HEADER,"2006-03-01");
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_50);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_48);
  return in_r0;
}
