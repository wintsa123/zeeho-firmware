// 功能：内部函数：作为内部辅助例程执行数据处理；调用 begin、end、AlibabaCloud::OSS::HttpMessage::addHeader、allocator、std::__cxx11::string::string，使用字符串 "x-oss-date"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00187d9c
// 地址：0x187d9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00187d9c(undefined4 param_1,
                 __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2,map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  HttpMessage *pHVar4;
  string *psVar5;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  string asStack_a4 [24];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  string *local_20;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  local_1c = param_3;
  local_fc = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(param_3);
  local_100 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_1c);
  while (iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_fc,
                                 (_Rb_tree_const_iterator *)&local_100), iVar3 != 0) {
    local_20 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_fc);
    pHVar4 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    AlibabaCloud::OSS::HttpMessage::addHeader(pHVar4,local_20,local_20 + 0x18);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_fc);
  }
  pHVar4 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  pcVar1 = AlibabaCloud::OSS::Http::USER_AGENT;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f8,pcVar1,aaStack_e0);
  psVar5 = (string *)FUN_0019fcda(param_1);
  AlibabaCloud::OSS::HttpMessage::addHeader(pHVar4,asStack_f8,psVar5);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  pHVar4 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_dc,"x-oss-date",aaStack_c4);
  iVar3 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar4,asStack_dc);
  std::__cxx11::string::~string(asStack_dc);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
  if (iVar3 != 0) {
    pHVar4 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar1 = AlibabaCloud::OSS::Http::DATE;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c0,pcVar1,aaStack_a8);
    std::__shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"x-oss-date",aaStack_74);
    AlibabaCloud::OSS::HttpMessage::Header(asStack_a4);
    AlibabaCloud::OSS::HttpMessage::addHeader(pHVar4,asStack_c0,asStack_a4);
    std::__cxx11::string::~string(asStack_a4);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  }
  pHVar4 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  pcVar1 = AlibabaCloud::OSS::Http::DATE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,pcVar1,aaStack_58);
  cVar2 = AlibabaCloud::OSS::HttpMessage::hasHeader(pHVar4,asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  if (cVar2 != '\x01') {
    local_104 = time((time_t *)0x0);
    iVar3 = FUN_001a054e(param_1);
    local_104 = local_104 + iVar3;
    pHVar4 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar1 = AlibabaCloud::OSS::Http::DATE;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,pcVar1,aaStack_3c);
    FUN_0022a790(asStack_38,&local_104);
    AlibabaCloud::OSS::HttpMessage::addHeader(pHVar4,asStack_54,asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  }
  return;
}
