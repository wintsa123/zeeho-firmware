// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ListPartsRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "uploadId"，根据条件分支处理，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x202fa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ListPartsRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  int in_r1;
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  __cxx11 a_Stack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  __cxx11 a_Stack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b0,"uploadId",aaStack_98);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_b0);
  std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0x90));
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  if (*(char *)(in_r1 + 0xac) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"max-parts",aaStack_7c);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_94);
    std::__cxx11::to_string(a_Stack_78,*(uint *)(in_r1 + 0xa8));
    std::__cxx11::string::operator=(psVar1,(string *)a_Stack_78);
    std::__cxx11::string::~string((string *)a_Stack_78);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  }
  if (*(char *)(in_r1 + 0xb4) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"part-number-marker",aaStack_48);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_60);
    std::__cxx11::to_string(a_Stack_44,*(uint *)(in_r1 + 0xb0));
    std::__cxx11::string::operator=(psVar1,(string *)a_Stack_44);
    std::__cxx11::string::~string((string *)a_Stack_44);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (*(char *)(in_r1 + 0xd0) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"encoding-type",aaStack_14);
    psVar1 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_2c);
    std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0xb8));
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return in_r0;
}
