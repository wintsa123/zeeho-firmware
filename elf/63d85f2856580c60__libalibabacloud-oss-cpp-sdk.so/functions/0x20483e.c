// 功能：ObjectMetaData：执行赋值操作。
// 名称：operator=
// 地址：0x20483e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::TEMPNAMEPLACEHOLDERVALUE(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

ObjectMetaData * __thiscall
AlibabaCloud::OSS::ObjectMetaData::operator=(ObjectMetaData *this,map *param_1)

{
  char *pcVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined4 local_b4;
  undefined4 local_b0;
  string asStack_ac [24];
  undefined4 local_94;
  string asStack_90 [24];
  allocator aaStack_78 [4];
  undefined4 local_74;
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  string *local_20;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  local_1c = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1;
  local_b0 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_1);
  local_b4 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_1c);
  while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_b0,
                                 (_Rb_tree_const_iterator *)&local_b4), pcVar1 = Http::ETAG,
        iVar2 != 0) {
    local_20 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_b0);
    iVar2 = std::__cxx11::string::compare((uint)local_20,0,(char *)0xb,0x2593b8);
    if (iVar2 == 0) {
      std::__cxx11::string::substr((uint)asStack_ac,(uint)local_20);
      psVar3 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)this,asStack_ac);
      std::__cxx11::string::operator=(psVar3,local_20 + 0x18);
      std::__cxx11::string::~string(asStack_ac);
    }
    else {
      psVar3 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)(this + 0x18),local_20);
      std::__cxx11::string::operator=(psVar3,local_20 + 0x18);
    }
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_b0);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_90,pcVar1,aaStack_78);
  local_94 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),asStack_90);
  local_74 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x18));
  iVar2 = std::operator!=((_Rb_tree_iterator *)&local_94,(_Rb_tree_iterator *)&local_74);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  pcVar1 = Http::ETAG;
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,pcVar1,aaStack_58);
    psVar3 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                           *)(this + 0x18),asStack_70);
    pcVar1 = Http::ETAG;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,pcVar1,aaStack_24);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x18),asStack_3c);
    uVar4 = std::__cxx11::string::c_str();
    FUN_0022a65c(asStack_54,uVar4);
    std::__cxx11::string::operator=(psVar3,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  return this;
}
