// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ListBucketsRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "prefix"，根据条件分支处理，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1fa790
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ListBucketsRequest::specialParameters_abi_cxx11_(void)

{
  char cVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar2;
  string *psVar3;
  int in_r1;
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  __cxx11 a_Stack_60 [24];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  if (*(char *)(in_r1 + 0x8c) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"prefix",aaStack_9c);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_b4);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x74));
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  }
  if (*(char *)(in_r1 + 0xa8) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"marker",aaStack_80);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_98);
    std::__cxx11::string::operator=(psVar2,(string *)(in_r1 + 0x90));
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  if (*(char *)(in_r1 + 0xb0) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"max-keys",aaStack_64);
    psVar2 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](in_r0,asStack_7c);
    std::__cxx11::to_string(a_Stack_60,*(int *)(in_r1 + 0xac));
    std::__cxx11::string::operator=(psVar2,(string *)a_Stack_60);
    std::__cxx11::string::~string((string *)a_Stack_60);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  if (*(char *)(in_r1 + 0xe4) != '\0') {
    Tag::Key_abi_cxx11_((Tag *)(in_r1 + 0xb4));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_48,"tag-key",aaStack_30);
      psVar2 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[](in_r0,asStack_48);
      psVar3 = (string *)Tag::Key_abi_cxx11_((Tag *)(in_r1 + 0xb4));
      std::__cxx11::string::operator=(psVar2,psVar3);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      Tag::Value_abi_cxx11_((Tag *)(in_r1 + 0xb4));
      cVar1 = std::__cxx11::string::empty();
      if (cVar1 != '\x01') {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_2c,"tag-value",aaStack_14);
        psVar2 = (string *)
                 std::
                 map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::operator[](in_r0,asStack_2c);
        psVar3 = (string *)Tag::Value_abi_cxx11_((Tag *)(in_r1 + 0xb4));
        std::__cxx11::string::operator=(psVar2,psVar3);
        std::__cxx11::string::~string(asStack_2c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      }
    }
  }
  return in_r0;
}
